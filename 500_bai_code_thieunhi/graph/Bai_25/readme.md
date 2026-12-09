# Bài 25. Kiểm tra liên thông mạnh bằng một lần DFS

## 1. Yêu cầu bài tập

Dùng một lần DFS từ 0 để kiểm tra liên thông mạnh. In YES nếu thỏa mãn, ngược lại in NO.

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

    NO

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tarjan giữ các đỉnh chưa tách thành thành phần liên thông mạnh trong một ngăn xếp. `low` cho biết mốc thăm sớm nhất có thể nối ngược tới khi xét cây con.

### 2.2. Các bước thực hiện

1. Ghi thứ tự vào và đẩy đỉnh vào ngăn xếp.
2. Cập nhật low từ cây con hoặc cung tới đỉnh còn trong ngăn xếp.
3. Khi `low[u] = in[u]`, lấy các đỉnh tới u ra thành một nhóm. Kiểm tra chỉ có một nhóm bao phủ đủ n đỉnh.

### 2.3. Mô phỏng từng bước

| Lúc ra khỏi | Nhóm được tách |
| --- | --- |
| 3 | {3} |
| 1 | {1} |
| 2 | {2} |
| 0 | {0} |

Có bốn thành phần liên thông mạnh nên kết quả là NO.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `NO` |
| 2 | `1 0` | `YES` |
| 3 | `3 2 / 0 1 / 1 2` | `NO` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `YES` |
| 5 | `4 2 / 0 1 / 2 3` | `NO` |
| 6 | `4 5 / 0 1 / 1 0 / 1 2 / 2 3 / 3 0` | `YES` |
| 7 | `4 5 / 0 1 / 1 0 / 1 2 / 2 3 / 3 2` | `NO` |
