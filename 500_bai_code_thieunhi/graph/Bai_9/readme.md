# Bài 9. Phân loại cạnh khi duyệt DFS

## 1. Yêu cầu bài tập

In hai đầu và loại của từng cạnh có hướng theo thứ tự DFS tăng dần. In EMPTY nếu không có cạnh.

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

    0 1 TREE
    1 3 TREE
    0 2 TREE
    2 3 CROSS

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trạng thái 0 là chưa thăm, 1 là đang duyệt, 2 là đã xong. Dùng thêm thứ tự vào để phân biệt cạnh xuôi và cạnh chéo.

### 2.2. Các bước thực hiện

1. Đến đỉnh mới thì ghi TREE và đệ quy.
2. Đến đỉnh đang duyệt thì ghi BACK.
3. Với đỉnh đã xong, nếu vào sau đỉnh hiện tại thì ghi FORWARD, ngược lại ghi CROSS.

### 2.3. Mô phỏng từng bước

| Cạnh | Loại |
| --- | --- |
| 0 → 1 | TREE |
| 1 → 3 | TREE |
| 0 → 2 | TREE |
| 2 → 3 | CROSS |

Đỉnh 3 kết thúc trước khi DFS tới 2, nên 2 → 3 là cạnh chéo.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 1 TREE / 1 3 TREE / 0 2 TREE / 2 3 CROSS` |
| 2 | `1 0` | `EMPTY` |
| 3 | `3 3 / 0 1 / 1 2 / 0 2` | `0 1 TREE / 1 2 TREE / 0 2 FORWARD` |
| 4 | `2 2 / 0 1 / 1 0` | `0 1 TREE / 1 0 BACK` |
| 5 | `1 1 / 0 0` | `0 0 BACK` |
