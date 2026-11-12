# Bài 8. Thời điểm vào và ra của mỗi đỉnh trong DFS

## 1. Yêu cầu bài tập

In từng dòng `đỉnh thời_điểm_vào thời_điểm_ra` của đồ thị có hướng. Xét các đỉnh tăng dần, thời gian bắt đầu từ 1.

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

    0 1 8
    1 2 5
    2 6 7
    3 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi đỉnh tạo hai sự kiện. Khoảng thời gian của đỉnh con nằm trọn trong khoảng của đỉnh cha.

### 2.2. Các bước thực hiện

1. Tăng đồng hồ khi vào đỉnh.
2. Duyệt mọi đỉnh kề chưa được ghi thời điểm vào.
3. Tăng đồng hồ một lần nữa khi kết thúc đỉnh.

### 2.3. Mô phỏng từng bước

| Đỉnh | Vào | Ra |
| --- | --- | --- |
| 0 | 1 | 8 |
| 1 | 2 | 5 |
| 3 | 3 | 4 |
| 2 | 6 | 7 |

Đỉnh 3 đã hoàn tất trước khi vào đỉnh 2.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 1 8 / 1 2 5 / 2 6 7 / 3 3 4` |
| 2 | `1 0` | `0 1 2` |
| 3 | `3 2 / 0 1 / 1 2` | `0 1 6 / 1 2 5 / 2 3 4` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `0 1 6 / 1 2 5 / 2 3 4` |
| 5 | `4 2 / 0 1 / 2 3` | `0 1 4 / 1 2 3 / 2 5 8 / 3 6 7` |
