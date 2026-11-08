# Bài 6. Duyệt theo chiều rộng BFS bằng vòng lặp và đệ quy

## 1. Yêu cầu bài tập

In thứ tự duyệt toàn đồ thị vô hướng bằng vòng lặp rồi bằng đệ quy. Chọn đỉnh bắt đầu và các láng giềng theo thứ tự tăng.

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

    0 1 2 3
    0 1 2 3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Hàng đợi giữ thứ tự phát hiện. Bản đệ quy xử lý một đỉnh đầu hàng mỗi lần gọi.

### 2.2. Các bước thực hiện

1. Đánh dấu đỉnh đầu khi đưa vào hàng đợi.
2. Lấy đỉnh đầu, đưa từng láng giềng mới vào cuối hàng.
3. Khi hàng rỗng, chọn đỉnh chưa thăm nhỏ nhất nếu còn.

### 2.3. Mô phỏng từng bước

| Lấy ra | Hàng còn lại sau khi xét |
| --- | --- |
| 0 | 1 2 |
| 1 | 2 3 |
| 2 | 3 |
| 3 | Rỗng |

Đỉnh 3 được đánh dấu khi xét 1 nên không bị thêm lần nữa khi xét 2.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 1 2 3 / 0 1 2 3` |
| 2 | `1 0` | `0 / 0` |
| 3 | `3 2 / 0 1 / 1 2` | `0 1 2 / 0 1 2` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `0 1 2 / 0 1 2` |
| 5 | `4 2 / 0 1 / 2 3` | `0 1 2 3 / 0 1 2 3` |
