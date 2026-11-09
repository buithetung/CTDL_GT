# Bài 7. Duyệt theo chiều sâu DFS bằng vòng lặp và đệ quy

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

    0 1 3 2
    0 1 3 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đi sâu theo láng giềng chưa thăm đầu tiên. Bản lặp lưu đỉnh cùng vị trí xét tiếp để quay lại đúng chỗ.

### 2.2. Các bước thực hiện

1. Chọn đỉnh chưa thăm và ghi ngay vào kết quả.
2. Đi tiếp đến đỉnh kề chưa thăm, lưu vị trí xét dở.
3. Quay lại khi hết láng giềng và tiếp tục cho hết các thành phần.

### 2.3. Mô phỏng từng bước

| Đỉnh mới | Ngăn xếp |
| --- | --- |
| 0 | 0 |
| 1 | 0 1 |
| 3 | 0 1 3 |
| 2 | 0 1 3 2 |

Đỉnh 2 được thăm từ 3 trước khi quay về 0.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 1 3 2 / 0 1 3 2` |
| 2 | `1 0` | `0 / 0` |
| 3 | `3 2 / 0 1 / 1 2` | `0 1 2 / 0 1 2` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `0 1 2 / 0 1 2` |
| 5 | `4 2 / 0 1 / 2 3` | `0 1 2 3 / 0 1 2 3` |
