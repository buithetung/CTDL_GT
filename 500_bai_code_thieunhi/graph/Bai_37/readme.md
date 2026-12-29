# Bài 37. Tô màu đồ thị bằng thuật toán tham lam

## 1. Yêu cầu bài tập

Tô màu đồ thị vô hướng theo thứ tự đỉnh tăng dần. In số màu đã dùng rồi in màu từng đỉnh. Nếu có khuyên, in NO.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh vô hướng `u v`. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần.

**Ví dụ**

Đầu vào

    4 4
    0 1
    0 2
    1 3
    2 3

Kết quả

    2
    1 2 2 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tại đỉnh u, chọn số màu dương nhỏ nhất chưa được láng giềng sử dụng. Kết quả phụ thuộc thứ tự xét và có thể dùng nhiều màu hơn tối ưu.

### 2.2. Các bước thực hiện

1. Khởi tạo tất cả đỉnh chưa tô.
2. Đánh dấu các màu bị cấm bởi láng giềng đã tô.
3. Lấy màu nhỏ nhất còn dùng được và cập nhật số màu.

### 2.3. Mô phỏng từng bước

| Đỉnh | Màu bị cấm | Màu chọn |
| --- | --- | --- |
| 0 | Không | 1 |
| 1 | 1 | 2 |
| 2 | 1 | 2 |
| 3 | 2 | 1 |

Đỉnh 1 và 2 không kề nhau nên cùng dùng màu 2.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `2 / 1 2 2 1` |
| 2 | `1 0` | `1 / 1` |
| 3 | `3 2 / 0 1 / 1 2` | `2 / 1 2 1` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `3 / 1 2 3` |
| 5 | `4 2 / 0 1 / 2 3` | `2 / 1 2 1 2` |
