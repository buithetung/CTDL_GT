# Bài 30. Đường đi ngắn nhất giữa mọi cặp đỉnh bằng Floyd–Warshall

## 1. Yêu cầu bài tập

In ma trận khoảng cách ngắn nhất. Ô không có đường đi ghi INF. Nếu có chu trình âm, in NEGATIVE CYCLE.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 100, 0 ≤ m ≤ 10000. Nhập m dòng `u v w` là cung u → v trọng số nguyên w. Các đỉnh từ 0 đến n - 1.

**Ví dụ**

Đầu vào

    3 3
    0 1 2
    1 2 -4
    0 2 6

Kết quả

    0 2 -2
    INF 0 -4
    INF INF 0

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Thử lần lượt từng đỉnh k làm trung gian. So sánh đi thẳng với đi qua k.

### 2.2. Các bước thực hiện

1. Đặt đường chéo bằng 0 rồi nạp các cạnh nhẹ nhất.
2. Nếu cả hai đoạn tồn tại, thử `d[i][k] + d[k][j]`.
3. Kiểm tra đường chéo âm sau từng lượt rồi in bảng cuối.

### 2.3. Mô phỏng từng bước

| Trung gian | Khoảng cách 0 → 2 |
| --- | --- |
| Ban đầu | 6 |
| 0 | 6 |
| 1 | -2 |
| 2 | -2 |

Đường qua đỉnh 1 có tổng 2 - 4 = -2.

### 2.4. Độ phức tạp

- Thời gian O(n³ + m).
- Bộ nhớ phụ O(n² + m).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 3 / 0 1 2 / 1 2 -4 / 0 2 6` | `0 2 -2 / INF 0 -4 / INF INF 0` |
| 2 | `1 0` | `0` |
| 3 | `2 0` | `0 INF / INF 0` |
| 4 | `2 2 / 0 1 3 / 1 0 2` | `0 3 / 2 0` |
| 5 | `3 3 / 0 1 1 / 1 2 -2 / 2 1 1` | `NEGATIVE CYCLE` |
