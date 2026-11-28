# Bài 75. Tìm hai cặp không chung chỉ số có cùng tổng

## 1. Yêu cầu bài tập

Tìm hai cặp có cùng tổng và dùng bốn chỉ số khác nhau. Các giá trị được phép trùng. Dòng đầu in bốn chỉ số `u v i j` tính từ 0, dòng sau in bốn giá trị tương ứng. Hai số đầu và hai số cuối mỗi dòng tạo thành hai cặp. Nếu không có đáp án, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    3 4 7 3 4

Kết quả

    0 1 3 4
    3 4 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Duyệt các cặp `i < j`. Bảng băm lưu cặp đầu tiên gặp cho mỗi tổng. Khi gặp lại tổng đó, kiểm tra hai cặp có chung chỉ số hay không.

Vì sao chỉ lưu một cặp là đủ? Giả sử cặp đã lưu là `(u, v)` và có hai cặp rời nhau cùng tổng. Nếu một cặp rời `(u, v)`, ta sẽ tìm thấy nó khi duyệt. Nếu cả hai đều chạm cặp đã lưu, chúng phải có dạng `(u, p)` và `(v, q)` sau khi đổi thứ tự. Khi đó `a[p] = a[v]` và `a[q] = a[u]`. Cặp `(p, q)` cũng có tổng cần tìm và rời `(u, v)`.

### 2.2. Các bước thực hiện

1. Nếu có ít hơn bốn phần tử, in `Khong co`.
2. Khởi tạo bảng băm. Chỉ số thứ hai của một cặp luôn lớn hơn 0 nên có thể dùng `second = 0` để đánh dấu ô trống.
3. Với mỗi cặp `i < j`, tính tổng bằng `long long` và tìm ô tương ứng.
4. Nếu chưa gặp tổng, lưu cặp. Nếu tổng đã có, so sánh cả bốn khả năng trùng chỉ số. Giữ nguyên cặp đầu tiên khi bị trùng.
5. In ngay khi tìm thấy hai cặp rời nhau. Nếu duyệt hết mà không có, in `Khong co`.

### 2.3. Mô phỏng từng bước

Với `[3, 4, 7, 3, 4]`, theo dõi riêng các lần xuất hiện của tổng 7.

| Cặp chỉ số mới | Cặp đã lưu | Kết quả |
| --- | --- | --- |
| (0, 1) | Chưa có | Lưu (0, 1) |
| (0, 4) | (0, 1) | Chung chỉ số 0 |
| (1, 3) | (0, 1) | Chung chỉ số 1 |
| (3, 4) | (0, 1) | Bốn chỉ số khác nhau, dừng |

Hai cặp giá trị đều là `(3, 4)` nhưng lấy từ bốn vị trí khác nhau. Với `[3, 4, 7, 4]`, hai cặp tổng 7 cùng dùng chỉ số 0 nên không hợp lệ.

### 2.4. Độ phức tạp

- Có `n(n - 1)/2` cặp. Thời gian trung bình **O(n²)** với tra cứu băm trung bình O(1). Nếu mọi phép dò đều gặp nhiều va chạm, cận trên xấu nhất là **O(n⁴)**.
- Bộ nhớ phụ **O(n²)**. Bảng được cấp phát trước nên thử với mảng vừa và nhỏ.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 3 4 7 3 4` | `0 1 3 4 / 3 4 3 4` |
| 2 | `4 / 3 4 7 4` | `Khong co` |
| 3 | `4 / 1 2 3 4` | `0 3 1 2 / 1 4 2 3` |
| 4 | `4 / 5 5 5 5` | `0 1 2 3 / 5 5 5 5` |
| 5 | `4 / -4 0 2 6` | `0 3 1 2 / -4 6 0 2` |
| 6 | `4 / 1 2 4 8` | `Khong co` |
| 7 | `3 / 1 2 3` | `Khong co` |

## 4. Nguồn tham khảo

[Đề bài trên Techie Delight](https://www.techiedelight.com/find-two-non-overlapping-pairs-sum-array/)