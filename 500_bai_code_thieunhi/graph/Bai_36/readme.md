# Bài 36. Liệt kê các đường đi Hamilton

## 1. Yêu cầu bài tập

In mỗi đường đi qua đúng một lần tất cả các đỉnh của đồ thị vô hướng. Có thể cố định đỉnh đầu hoặc xét mọi đỉnh đầu. Hai chiều đi được tính riêng. In NO nếu không có.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh vô hướng `u v`. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần. Dòng cuối nhập đỉnh đầu s hoặc -1 để thử tất cả. Nên dùng n nhỏ.

**Ví dụ**

Đầu vào

    3 3
    0 1
    1 2
    2 0
    0

Kết quả

    0 1 2
    0 2 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mở rộng đường hiện tại bằng một láng giềng chưa xuất hiện, theo thứ tự chỉ số tăng. Không cần có cạnh quay về đỉnh đầu.

### 2.2. Các bước thực hiện

1. Đưa đỉnh vào đường đi, đánh dấu đã dùng.
2. Khi đủ n đỉnh thì in, nếu chưa đủ thì thử các láng giềng.
3. Bỏ dấu khi quay về để xét nhánh khác.

### 2.3. Mô phỏng từng bước

| Đầu đường | Đường hoàn chỉnh |
| --- | --- |
| 0 1 | 0 1 2 |
| 0 2 | 0 2 1 |

Trong tam giác, có hai cách chọn đỉnh thứ hai khi xuất phát từ 0.

### 2.4. Độ phức tạp

- Thời gian O(n × n!) trong trường hợp xấu nhất.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 3 / 0 1 / 1 2 / 2 0 / 0` | `0 1 2 / 0 2 1` |
| 2 | `1 0 / -1` | `0` |
| 3 | `2 0 / 0` | `NO` |
| 4 | `3 2 / 0 1 / 1 2 / -1` | `0 1 2 / 2 1 0` |
| 5 | `3 2 / 0 1 / 1 2 / 1` | `NO` |
