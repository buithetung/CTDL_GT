# Bài 21. Nhận biết đồ thị có hướng không chu trình

## 1. Yêu cầu bài tập

In YES nếu đồ thị có hướng không chứa chu trình, ngược lại in NO.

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

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Một cạnh đi tới đỉnh đang nằm trên nhánh DFS hiện tại khép kín một chu trình.

### 2.2. Các bước thực hiện

1. Đánh dấu đỉnh đang xét bằng 1.
2. Nếu gặp trạng thái 1 thì báo chu trình, gặp 0 thì đi sâu.
3. Đặt trạng thái 2 khi hoàn tất. Lặp cho mọi thành phần.

### 2.3. Mô phỏng từng bước

| Đỉnh | Thứ tự hoàn tất |
| --- | --- |
| 3 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

Cạnh 2 → 3 đi tới đỉnh đã xong nên không tạo chu trình.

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
