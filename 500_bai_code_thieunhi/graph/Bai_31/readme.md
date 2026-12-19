# Bài 31. Đường đi ngắn nhất trên DAG theo thứ tự tô pô

## 1. Yêu cầu bài tập

In khoảng cách ngắn nhất từ s đến các đỉnh theo thứ tự 0 đến n - 1. Ghi INF với đỉnh không thể tới. Đồ thị có hướng không chu trình cho phép cạnh âm. In NOT DAG nếu phát hiện chu trình.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 100, 0 ≤ m ≤ 10000. Nhập m dòng `u v w` là cung u → v trọng số nguyên w. Các đỉnh từ 0 đến n - 1. Dòng cuối nhập đỉnh nguồn s.

**Ví dụ**

Đầu vào

    4 5
    0 1 4
    0 2 1
    2 1 2
    1 3 1
    2 3 6
    0

Kết quả

    0 3 1 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi một đỉnh được lấy ra theo thứ tự tô pô, tất cả cung đi vào đã được xử lý. Mỗi cạnh chỉ cần cập nhật một lần.

### 2.2. Các bước thực hiện

1. Lập danh sách cạnh ra, đếm bậc vào.
2. Đưa các đỉnh bậc vào 0 vào hàng đợi.
3. Lấy u, cập nhật khoảng cách theo cạnh ra rồi giảm bậc vào đỉnh đích. Nếu chưa lấy đủ n đỉnh thì báo chu trình.

### 2.3. Mô phỏng từng bước

| Đỉnh xử lý | Khoảng cách |
| --- | --- |
| 0 | 0 4 1 INF |
| 2 | 0 3 1 7 |
| 1 | 0 3 1 4 |
| 3 | 0 3 1 4 |

Thứ tự 0, 2, 1, 3 cho phép xét đủ năm cạnh trong một lượt.

### 2.4. Độ phức tạp

- Thời gian O(n + m).
- Bộ nhớ phụ O(n + m) theo số phần tử sử dụng.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 5 / 0 1 4 / 0 2 1 / 2 1 2 / 1 3 1 / 2 3 6 / 0` | `0 3 1 4` |
| 2 | `1 0 / 0` | `0` |
| 3 | `3 1 / 0 1 0 / 0` | `0 0 INF` |
| 4 | `3 3 / 0 1 2 / 1 2 -4 / 0 2 6 / 0` | `0 2 -2` |
| 5 | `3 3 / 0 1 1 / 1 2 -2 / 2 1 1 / 0` | `NOT DAG` |
