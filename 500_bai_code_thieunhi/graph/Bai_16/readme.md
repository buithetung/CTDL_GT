# Bài 16. Phát hiện chu trình trong đồ thị vô hướng

## 1. Yêu cầu bài tập

In YES nếu có chu trình trong ít nhất một thành phần của đồ thị vô hướng đơn, ngược lại in NO.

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

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đường quay về cha là chiều ngược của cạnh vừa đi. Một cạnh khác tới đỉnh đã thăm cho biết có chu trình.

### 2.2. Các bước thực hiện

1. Ghi đỉnh cha trong từng lời gọi DFS.
2. Bỏ qua cạnh về cha, đánh dấu nếu gặp đỉnh đã thăm khác.
3. Tiếp tục từ mọi đỉnh chưa thăm.

### 2.3. Mô phỏng từng bước

| Đỉnh | Cha | Xử lý |
| --- | --- | --- |
| 0 | Không | Đi đến 1 |
| 1 | 0 | Đi đến 3 |
| 3 | 1 | Đi đến 2 |
| 2 | 3 | Gặp lại 0 |

Chu trình 0 → 1 → 3 → 2 → 0 khiến đồ thị không phải cây.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `YES` |
| 2 | `1 0` | `NO` |
| 3 | `3 2 / 0 1 / 1 2` | `NO` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `YES` |
| 5 | `4 2 / 0 1 / 2 3` | `NO` |
