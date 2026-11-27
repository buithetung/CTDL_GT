# Bài 73. Chọn đều một chỉ số của giá trị xuất hiện nhiều nhất

## 1. Yêu cầu bài tập

Chọn ngẫu nhiên một chỉ số của giá trị xuất hiện nhiều nhất trong mảng. Nếu đồng hạng, chọn giá trị xuất hiện đầu tiên. Mỗi vị trí của giá trị được chọn phải có cùng xác suất. Chỉ số bắt đầu từ 0.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `seed` từ 1 đến 2147483646. Dùng `n ≤ 2147483646` để số vị trí cần rút nằm trong miền sinh.

**Ví dụ**

Đầu vào

    12
    4 3 6 8 4 6 2 4 5 9 7 4
    1

Kết quả

    7

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Nếu một số xuất hiện `f` lần, mỗi lần xuất hiện được gán một thứ tự từ 0 đến `f - 1`. Rút đều một thứ tự, sau đó duyệt mảng để đổi thứ tự đó thành chỉ số thật. Như vậy mỗi chỉ số hợp lệ có xác suất `1/f` khi nguồn rút đều.

Để tái hiện ví dụ, chương trình dùng bộ sinh giả ngẫu nhiên Park–Miller với hệ số 48271. Cùng `seed` sẽ cho cùng kết quả. Khi thử lại, hãy đổi `seed` hoặc tiếp tục dùng trạng thái đã cập nhật. Hàm `draw` bỏ phần dư ở cuối miền sinh trước phép chia lấy dư, để các kết quả có cùng số đại diện trong miền được chấp nhận.

### 2.2. Các bước thực hiện

1. Đếm tần suất bằng bảng băm và lưu tần suất lớn nhất `maxCount`.
2. Duyệt mảng từ đầu để chọn số đầu tiên có tần suất cuối cùng bằng `maxCount`.
3. Rút `rank` từ 0 đến `maxCount - 1`.
4. Mỗi lần gặp giá trị đã chọn, trả về chỉ số nếu `rank == 0`. Nếu chưa, giảm `rank` đi 1.

### 2.3. Mô phỏng từng bước

Trong `[4, 3, 6, 8, 4, 6, 2, 4, 5, 9, 7, 4]`, số 4 có tần suất 4, cao nhất mảng. Với `seed = 1`, ta có `rank = (48271 - 1) % 4 = 2`.

| Chỉ số có giá trị 4 | rank trước khi xét | Hành động |
| --- | --- | --- |
| 0 | 2 | Giảm còn 1 |
| 4 | 1 | Giảm còn 0 |
| 7 | 0 | Trả về chỉ số 7 |

Bốn chỉ số có thể nhận được là `0, 4, 7, 11`. Với mảng `[8, 9, 9, 8]`, hai số cùng xuất hiện hai lần nên chỉ rút giữa hai vị trí của 8, là 0 và 3.

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** khi các khóa phân bố đều. Trường hợp xấu nhất **O(n²)** nếu nhiều khóa va chạm.
- Bộ nhớ phụ **O(n)** để lưu bảng băm.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `12 / 4 3 6 8 4 6 2 4 5 9 7 4 / 1` | `7` |
| 2 | `12 / 4 3 6 8 4 6 2 4 5 9 7 4 / 4` | `11` |
| 3 | `4 / 8 9 9 8 / 1` | `0` |
| 4 | `4 / 8 9 9 8 / 2` | `3` |
| 5 | `1 / 42 / 7` | `0` |
| 6 | `3 / 3 2 1 / 9` | `0` |
| 7 | `5 / -1 0 -1 0 -1 / 1` | `0` |

**Kiểm tra tần suất.** Khi chạy ví dụ đầu với các seed từ 1 đến 100.000, mỗi seed rút một lần, bốn chỉ số `0, 4, 7, 11` đều được chọn 25.000 lần. Các chỉ số còn lại không được chọn.
