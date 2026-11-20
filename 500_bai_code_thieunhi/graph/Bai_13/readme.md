# Bài 13. Sắp xếp tô pô bằng DFS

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

    0 2 1 3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trên DAG, khi kết thúc u thì tất cả đỉnh đi tới từ u đã kết thúc. Đảo thứ tự kết thúc để được thứ tự tô pô.

### 2.2. Các bước thực hiện

1. Đánh dấu đỉnh đang xét bằng 1.
2. Nếu gặp trạng thái 1 thì báo chu trình, gặp 0 thì đi sâu.
3. Đặt trạng thái 2 khi hoàn tất. Ghi đỉnh từ cuối mảng kết quả về đầu.

### 2.3. Mô phỏng từng bước

| Đỉnh | Thứ tự hoàn tất |
| --- | --- |
| 3 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

Đảo dãy kết thúc thu được 0 2 1 3.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 2 1 3` |
| 2 | `1 0` | `0` |
| 3 | `3 2 / 0 1 / 1 2` | `0 1 2` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `NO` |
| 5 | `4 2 / 0 1 / 2 3` | `2 3 0 1` |
