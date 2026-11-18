# Bài 54. Tìm phần tử nhỏ thứ k bằng Quickselect

## 1. Yêu cầu bài tập

Tìm phần tử nhỏ thứ `k` trong mảng số nguyên, với `1 ≤ k ≤ n`. Các giá trị trùng nhau vẫn được tính đủ số lần. Thuật toán được phép thay đổi thứ tự mảng.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `k`.

**Ví dụ**

Đầu vào

    6
    7 4 6 3 9 1
    2

Kết quả

    3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Chọn giá trị ở giữa đoạn làm chốt `pivot`. Sau phân hoạch, các số nhỏ hơn chốt nằm bên trái, các số bằng chốt chiếm đoạn `[lt, gt]`, các số lớn hơn nằm bên phải. Chỉ đoạn chứa chỉ số `k - 1` mới cần được xét tiếp.

### 2.2. Các bước thực hiện

1. Đặt `left = 0`, `right = n - 1` và `target = k - 1`.
2. Dùng `i` quét vùng chưa xét. Nếu phần tử nhỏ hơn chốt, đổi với `a[lt]` rồi tăng cả `lt` và `i`.
3. Nếu phần tử lớn hơn chốt, đổi với `a[gt]` rồi giảm `gt`. Giữ nguyên `i` để kiểm tra số vừa chuyển tới. Nếu bằng chốt, chỉ tăng `i`.
4. Khi `i > gt`, so sánh `target` với `[lt, gt]`. Thu hẹp sang trái hoặc phải, hoặc trả về chốt nếu `target` nằm trong vùng bằng chốt.
5. Khi còn một phần tử, trả về phần tử đó.

### 2.3. Mô phỏng từng bước

Với `[7, 4, 6, 3, 9, 1]` và `k = 2`, chỉ số đích là 1. Các chỉ số bắt đầu từ 0.

| Lượt | Vùng xét | Chốt | Mảng sau khi phân hoạch | Quyết định |
| --- | --- | --- | --- | --- |
| 1 | [0, 5] | 6 | `[1, 4, 3, 6, 9, 7]` | 1 < 3, xét [0, 2] |
| 2 | [0, 2] | 4 | `[1, 3, 4, 6, 9, 7]` | 1 < 2, xét [0, 1] |
| 3 | [0, 1] | 1 | `[1, 3, 4, 6, 9, 7]` | 1 > 0, xét [1, 1] |

Còn đúng một phần tử ở chỉ số 1. Kết quả là 3.

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** với thứ tự đầu vào ngẫu nhiên, xấu nhất **O(n²)** nếu nhiều lần phân hoạch lệch hẳn về một phía.
- Bộ nhớ phụ **O(1)** vì phiên bản này dùng vòng lặp.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 7 4 6 3 9 1 / 2` | `3` |
| 2 | `6 / 7 4 6 3 9 1 / 1` | `1` |
| 3 | `4 / 3 1 1 2 / 2` | `1` |
| 4 | `3 / -3 -1 -9 / 3` | `-1` |
| 5 | `1 / 6 / 1` | `6` |
| 6 | `4 / 8 8 8 8 / 3` | `8` |