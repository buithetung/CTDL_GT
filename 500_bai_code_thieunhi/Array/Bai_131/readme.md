# Bài 131. Tìm thứ tự nhân chuỗi ma trận có chi phí nhỏ nhất

## 1. Yêu cầu bài tập

Cho `n >= 2` kích thước dương. Ma trận thứ i có kích thước `a[i-1] × a[i]`. Tìm số phép nhân vô hướng tối thiểu, giữ nguyên thứ tự ma trận. Các chi phí phải vừa kiểu `long long`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    10 20 30 40

Kết quả

    18000

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Thử mọi điểm chia của đoạn ma trận. Chi phí gồm hai đoạn con và lần nhân hai kết quả.

### 2.2. Các bước thực hiện

1. Khởi tạo chi phí một ma trận bằng 0.
2. Duyệt độ dài tăng dần, thử mọi `i <= k < j`.
3. Lấy nhỏ nhất của `dp[i][k] + dp[k+1][j] + a[i-1]*a[k]*a[j]`.

### 2.3. Mô phỏng từng bước

| Thứ tự | Chi phí |
| --- | --- |
| AB | 6000 |
| BC | 24000 |
| (AB)C | 6000 + 12000 |
| A(BC) | 24000 + 8000 |

Nhân A với B trước cho chi phí nhỏ nhất là 18000.

### 2.4. Độ phức tạp

- Thời gian O(n³).
- Bộ nhớ phụ O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 10 20 30 40` | `18000` |
| 2 | `2 / 2 4` | `0` |
| 3 | `3 / 2 3 4` | `24` |
| 4 | `5 / 40 20 30 10 30` | `26000` |
| 5 | `5 / 1 1 1 1 1` | `3` |
