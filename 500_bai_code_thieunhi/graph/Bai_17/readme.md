# Bài 17. Đếm đường đi có đúng k cạnh

## 1. Yêu cầu bài tập

Đếm số cách đi từ s tới t qua đúng k cạnh có hướng, cho phép lặp đỉnh và cạnh. Giả sử số đếm vừa `unsigned long long`.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh có hướng `u v` từ u đến v. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần. Dòng cuối nhập `s t k` với k không âm.

**Ví dụ**

Đầu vào

    4 4
    0 1
    0 2
    1 3
    2 3
    0 3 2

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sau i lượt, dp[v] đếm số cách đi tới v qua đúng i cạnh. Mỗi cạnh nối tiếp tạo thêm một bước.

### 2.2. Các bước thực hiện

1. Đặt dp[s] bằng 1.
2. Với từng cung u → v, cộng dp[u] vào next[v].
3. Thay bảng sau mỗi lượt và in dp[t] sau k lượt.

### 2.3. Mô phỏng từng bước

| Số bước | dp theo đỉnh 0 1 2 3 |
| --- | --- |
| 0 | 1 0 0 0 |
| 1 | 0 1 1 0 |
| 2 | 0 0 0 2 |

Hai đường hợp lệ qua đỉnh 1 hoặc đỉnh 2.

### 2.4. Độ phức tạp

- Thời gian O((k + 1)n² + m).
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3 / 0 3 2` | `2` |
| 2 | `1 0 / 0 0 0` | `1` |
| 3 | `2 1 / 0 1 / 0 1 2` | `0` |
| 4 | `2 2 / 0 1 / 1 0 / 0 1 3` | `1` |
| 5 | `3 0 / 0 2 1` | `0` |
