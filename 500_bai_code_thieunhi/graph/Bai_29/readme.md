# Bài 29. Đường đi ngắn nhất bằng Bellman–Ford

## 1. Yêu cầu bài tập

In khoảng cách ngắn nhất từ s đến các đỉnh theo thứ tự 0 đến n - 1. Ghi INF với đỉnh không thể tới. Nếu có chu trình âm đi tới được từ s, in NEGATIVE CYCLE.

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

Với mỗi cạnh u → v, thử cải thiện d[v] bằng d[u] + w. Đường đơn có tối đa n - 1 cạnh.

### 2.2. Các bước thực hiện

1. Chỉ đặt khoảng cách nguồn bằng 0.
2. Duyệt toàn bộ cạnh theo thứ tự nhập, dừng sớm nếu không đổi.
3. Nếu lượt n vẫn có cải thiện thì tồn tại chu trình âm đi tới được từ nguồn.

### 2.3. Mô phỏng từng bước

| Lượt | Khoảng cách |
| --- | --- |
| 0 | 0 INF INF INF |
| 1 | 0 3 1 4 |
| 2 | 0 3 1 4 |

Lượt thứ hai không thay đổi nên dừng.

### 2.4. Độ phức tạp

- Thời gian O(n(m + 1)).
- Bộ nhớ phụ O(n + m).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 5 / 0 1 4 / 0 2 1 / 2 1 2 / 1 3 1 / 2 3 6 / 0` | `0 3 1 4` |
| 2 | `1 0 / 0` | `0` |
| 3 | `3 1 / 0 1 0 / 0` | `0 0 INF` |
| 4 | `3 3 / 0 1 2 / 1 2 -4 / 0 2 6 / 0` | `0 2 -2` |
| 5 | `3 3 / 0 1 1 / 1 2 -2 / 2 1 1 / 0` | `NEGATIVE CYCLE` |
| 6 | `3 2 / 1 2 -2 / 2 1 1 / 0` | `0 INF INF` |
