# Bài 15. Bao đóng bắc cầu của đồ thị có hướng

## 1. Yêu cầu bài tập

In ma trận khả năng đi tới. Ô (i,j) bằng 1 nếu có đường từ i đến j, tính cả đường dài 0.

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

    1 1 1 1
    0 1 0 1
    0 0 1 1
    0 0 0 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Thuật toán Warshall cho phép lần lượt từng đỉnh làm trung gian.

### 2.2. Các bước thực hiện

1. Đánh dấu đường đi tới chính mình.
2. Nếu i đến được k và k đến được j thì đánh dấu i đến được j.
3. In ma trận sau khi xét mọi k.

### 2.3. Mô phỏng từng bước

| Trung gian | Thay đổi |
| --- | --- |
| 0 | Không |
| 1 | Thêm 0 → 3 |
| 2 | 0 → 3 đã có |
| 3 | Không |

Có hai đường từ 0 đến 3 nhưng ma trận chỉ ghi khả năng đi tới.

### 2.4. Độ phức tạp

- Thời gian O(n³ + m).
- Bộ nhớ phụ O(1) ngoài ma trận kề.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `1 1 1 1 / 0 1 0 1 / 0 0 1 1 / 0 0 0 1` |
| 2 | `1 0` | `1` |
| 3 | `3 2 / 0 1 / 1 2` | `1 1 1 / 0 1 1 / 0 0 1` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `1 1 1 / 1 1 1 / 1 1 1` |
| 5 | `4 2 / 0 1 / 2 3` | `1 1 0 0 / 0 1 0 0 / 0 0 1 1 / 0 0 0 1` |
