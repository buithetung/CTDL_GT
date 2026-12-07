# Bài 24. Kiểm tra liên thông mạnh bằng đồ thị chuyển vị

## 1. Yêu cầu bài tập

In YES nếu mọi cặp đỉnh đều đi tới nhau theo hướng cung, ngược lại in NO.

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

Từ đỉnh 0 phải đi được đến mọi đỉnh và mọi đỉnh cũng phải quay về được 0. Đảo hướng cung để kiểm tra điều kiện thứ hai.

### 2.2. Các bước thực hiện

1. Duyệt từ 0 theo hàng ma trận.
2. Xóa dấu và duyệt lại từ 0 theo cột ma trận.
3. Cả hai lần đều thăm đủ n đỉnh thì in YES.

### 2.3. Mô phỏng từng bước

| Lượt | Tập đỉnh thăm được |
| --- | --- |
| Thuận | 0 1 2 3 |
| Ngược | 0 |

Đỉnh 3 không có đường về 0.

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
