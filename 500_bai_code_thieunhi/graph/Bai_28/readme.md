# Bài 28. Đường đi ngắn nhất bằng Dijkstra

## 1. Yêu cầu bài tập

In khoảng cách ngắn nhất từ s đến các đỉnh theo thứ tự 0 đến n - 1. Ghi INF với đỉnh không thể tới. Chỉ nhận trọng số không âm, gặp cạnh âm thì in INVALID.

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

Trong các đỉnh chưa chốt, đỉnh có khoảng cách nhỏ nhất không thể được cải thiện qua một đỉnh xa hơn vì trọng số không âm.

### 2.2. Các bước thực hiện

1. Đặt d[s] bằng 0, còn lại vô cùng.
2. Chốt đỉnh u gần nhất chưa xét.
3. Cập nhật các đỉnh kề qua u đến khi không còn đỉnh tới được.

### 2.3. Mô phỏng từng bước

| Chốt | Khoảng cách |
| --- | --- |
| 0 | 0 4 1 INF |
| 2 | 0 3 1 7 |
| 1 | 0 3 1 4 |
| 3 | 0 3 1 4 |

Đường 0 → 2 → 1 → 3 có chi phí 4.

### 2.4. Độ phức tạp

- Thời gian O(n² + m).
- Bộ nhớ phụ O(n² + m).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 5 / 0 1 4 / 0 2 1 / 2 1 2 / 1 3 1 / 2 3 6 / 0` | `0 3 1 4` |
| 2 | `1 0 / 0` | `0` |
| 3 | `3 1 / 0 1 0 / 0` | `0 0 INF` |
| 4 | `2 1 / 0 1 -1 / 0` | `INVALID` |
| 5 | `3 2 / 2 0 4 / 0 1 7 / 2` | `4 11 0` |
