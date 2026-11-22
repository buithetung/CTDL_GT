# Bài 14. Sắp xếp tô pô bằng thuật toán Kahn

## 1. Yêu cầu bài tập

In một thứ tự đỉnh sao cho với mọi cung u → v, u đứng trước v. In NO nếu có chu trình. Xét đỉnh theo chỉ số tăng.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh có hướng `u v` từ u đến v. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần.

**Ví dụ**

Đầu vào

    4 4
    0 1
    0 2
    1 3
    2 3

Kết quả

    0 1 2 3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Một đỉnh có bậc vào bằng 0 không còn phụ thuộc vào đỉnh nào. Đưa các đỉnh này vào hàng đợi.

### 2.2. Các bước thực hiện

1. Đếm bậc vào và đưa các đỉnh bậc vào 0 vào hàng.
2. Lấy u ra, giảm bậc vào các đỉnh kề và thêm đỉnh vừa về 0.
3. Nếu còn đỉnh chưa lấy thì tồn tại chu trình.

### 2.3. Mô phỏng từng bước

| Đỉnh lấy ra | Hàng đợi sau lượt |
| --- | --- |
| 0 | 1 2 |
| 1 | 2 |
| 2 | 3 |
| 3 | Rỗng |

Chỉ sau khi lấy cả 1 và 2, bậc vào của 3 mới về 0.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 1 2 3` |
| 2 | `1 0` | `0` |
| 3 | `3 2 / 0 1 / 1 2` | `0 1 2` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `NO` |
| 5 | `4 2 / 0 1 / 2 3` | `0 2 1 3` |
