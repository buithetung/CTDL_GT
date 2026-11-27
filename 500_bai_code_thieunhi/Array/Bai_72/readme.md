# Bài 72. Tìm cặp có tổng gần 0 nhất

## 1. Yêu cầu bài tập

Cho mảng số nguyên đã sắp xếp không giảm. Tìm hai vị trí khác nhau có tổng với giá trị tuyệt đối nhỏ nhất. In hai giá trị. Khi có nhiều cặp tối ưu, giữ cặp đầu tiên thuật toán gặp. Nếu `n < 2`, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    7
    -6 -5 -3 0 2 4 9

Kết quả

    -5 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Bắt đầu từ số nhỏ nhất và số lớn nhất. Nếu tổng âm, giữ đầu trái và giảm đầu phải sẽ chỉ làm tổng âm hơn hoặc giữ nguyên. Vì thế có thể loại vị trí trái. Nếu tổng dương, làm tương tự với vị trí phải.

### 2.2. Các bước thực hiện

1. Đặt `left = 0`, `right = n - 1`. Khởi tạo đáp án bằng cặp ở hai đầu.
2. Cộng hai số bằng `long long` rồi dùng `llabs` lấy trị tuyệt đối của tổng.
3. Nếu kết quả nhỏ hơn `best`, lưu cả hai giá trị và cập nhật `best`.
4. Nếu tổng bằng 0 thì dừng. Nếu âm thì tăng `left`, nếu dương thì giảm `right`.
5. In cặp tốt nhất khi vòng lặp kết thúc.

### 2.3. Mô phỏng từng bước

Xét `[-6, -5, -3, 0, 2, 4, 9]`.

| Cặp đang xét | Tổng | Trị tuyệt đối tốt nhất | Hành động |
| --- | --- | --- | --- |
| −6, 9 | 3 | 3 | Giảm phải |
| −6, 4 | −2 | 2 | Tăng trái |
| −5, 4 | −1 | 1 | Tăng trái |
| −3, 4 | 1 | 1 | Giảm phải |
| −3, 2 | −1 | 1 | Tăng trái |
| 0, 2 | 2 | 1 | Giảm phải |

Có ba cặp đạt độ lệch 1. Cặp `-5 4` được gặp trước nên được giữ lại.

### 2.4. Độ phức tạp

- Thời gian **O(n)** do mỗi bước thu hẹp đoạn đang xét ít nhất một vị trí.
- Bộ nhớ phụ **O(1)**. Mảng đầu vào cần được sắp xếp sẵn.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / -6 -5 -3 0 2 4 9` | `-5 4` |
| 2 | `4 / -8 -3 2 8` | `-8 8` |
| 3 | `3 / 1 3 5` | `1 3` |
| 4 | `3 / -9 -7 -1` | `-7 -1` |
| 5 | `3 / 0 0 3` | `0 0` |
| 6 | `1 / 2` | `Khong co` |
| 7 | `2 / -2147483648 2147483647` | `-2147483648 2147483647` |