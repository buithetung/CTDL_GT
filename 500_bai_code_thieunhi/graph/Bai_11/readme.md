# Bài 11. Kiểm tra đồ thị hai phía bằng DFS

## 1. Yêu cầu bài tập

In YES nếu có thể tách các đỉnh thành hai nhóm sao cho mỗi cạnh nối hai nhóm khác nhau. Nếu không, in NO.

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

DFS truyền màu đối lập xuống từng nhánh và kiểm tra cả các cạnh dẫn tới đỉnh đã thăm.

### 2.2. Các bước thực hiện

1. Tô màu 1 cho gốc của mỗi thành phần.
2. Gọi đệ quy ngay khi tô màu cho một đỉnh mới.
3. Dừng nếu hai đầu một cạnh cùng màu.

### 2.3. Mô phỏng từng bước

| Thứ tự | Đỉnh | Màu |
| --- | --- | --- |
| 1 | 0 | 1 |
| 2 | 1 | -1 |
| 3 | 3 | 1 |
| 4 | 2 | -1 |

Hai nhóm là {0, 3} và {1, 2}.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `YES` |
| 2 | `1 0` | `YES` |
| 3 | `3 2 / 0 1 / 1 2` | `YES` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `NO` |
| 5 | `4 2 / 0 1 / 2 3` | `YES` |
