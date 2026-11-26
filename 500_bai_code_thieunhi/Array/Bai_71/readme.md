# Bài 71. Chọn ngẫu nhiên một phần tử theo xác suất cho trước

## 1. Yêu cầu bài tập

Cho `n` giá trị và `n` xác suất nguyên tính theo phần trăm, không âm và có tổng đúng 100. In một giá trị được chọn theo các xác suất đó. Nếu tổng hoặc từng xác suất không hợp lệ, in `Xac suat khong hop le`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `n` phần trăm nguyên. Dòng 4 nhập số khởi tạo `seed` từ 1 đến 2147483646 để có thể chạy lại ví dụ.

**Ví dụ**

Đầu vào

    5
    1 2 3 4 5
    30 10 20 15 25
    1

Kết quả

    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Gọi `prefix[i]` là tổng xác suất từ đầu đến `i`. Chọn một số nguyên `r` từ 0 đến 99. Phần tử đầu tiên có `prefix[i] > r` được chọn. Vì mỗi phần tử nhận đúng số vé bằng phần trăm của nó nên phần tử có xác suất 0 sẽ không được chọn.

Để tái hiện ví dụ, chương trình dùng bộ sinh giả ngẫu nhiên Park–Miller với hệ số 48271. Cùng `seed` sẽ cho cùng kết quả. Khi thử lại, hãy đổi `seed` hoặc tiếp tục dùng trạng thái đã cập nhật. Hàm `draw` bỏ phần dư ở cuối miền sinh trước phép chia lấy dư, để các kết quả có cùng số đại diện trong miền được chấp nhận.

### 2.2. Các bước thực hiện

1. Đọc mảng giá trị. Cộng dồn xác suất và kiểm tra tổng bằng 100.
2. Dùng `draw(&seed, 100)` để sinh vé `r` trong `[0, 99]`.
3. Tìm kiếm nhị phân trên mảng tích lũy. Nếu `prefix[mid] > r`, giữ lại nửa trái kể cả `mid`. Ngược lại, chuyển sang phải.
4. Khi hai biên trùng nhau, in phần tử có chỉ số đó.

### 2.3. Mô phỏng từng bước

Với `seed = 1`, trạng thái tiếp theo là 48271. Vé thu được là `(48271 - 1) % 100 = 70`.

| Phần tử | Xác suất | Tích lũy | Vé nhận được |
| --- | --- | --- | --- |
| 1 | 30% | 30 | 0–29 |
| 2 | 10% | 40 | 30–39 |
| 3 | 20% | 60 | 40–59 |
| 4 | 15% | 75 | 60–74 |
| 5 | 25% | 100 | 75–99 |

Bước đầu kiểm tra chỉ số 2 có tổng 60 ≤ 70, nên tìm tiếp ở `[3, 4]`. Chỉ số 3 có tổng 75 > 70. Kết quả là giá trị 4. Đây là kết quả của một lần rút với seed đã cho.

### 2.4. Độ phức tạp

- Lập tổng tích lũy tốn **O(n)**. Sau khi lập bảng, mỗi lần rút tốn trung bình **O(log n)**, gồm sinh vé và tìm kiếm nhị phân.
- Bộ nhớ phụ **O(n)** cho mảng tích lũy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 1 2 3 4 5 / 30 10 20 15 25 / 1` | `4` |
| 2 | `5 / 1 2 3 4 5 / 30 10 20 15 25 / 2` | `3` |
| 3 | `5 / 1 2 3 4 5 / 30 10 20 15 25 / 3` | `1` |
| 4 | `3 / 7 8 9 / 0 100 0 / 42` | `8` |
| 5 | `2 / 1 2 / 70 30 / 1` | `2` |
| 6 | `1 / 9 / 100 / 100` | `9` |
| 7 | `2 / 1 2 / 10 50 / 2` | `Xac suat khong hop le` |
| 8 | `2 / 1 2 / -1 101 / 3` | `Xac suat khong hop le` |

**Kiểm tra tần suất.** Chạy ví dụ đầu với 100.000 seed từ 1 đến 100.000, mỗi seed rút một lần. Số lần xuất hiện của các giá trị 1 đến 5 lần lượt là `29998, 10000, 20001, 15000, 25001`, gần với các tỉ lệ 30%, 10%, 20%, 15%, 25%.
