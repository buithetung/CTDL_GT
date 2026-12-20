# Bài 136. Chia mảng để chênh lệch hai tổng nhỏ nhất

## 1. Yêu cầu bài tập

Cho mảng số nguyên dương. In độ chênh lệch nhỏ nhất khi chia toàn bộ phần tử vào hai nhóm. Cho phép nhóm rỗng.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    1 4 5 1

Kết quả

    1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Gọi S là tổng cả mảng. Cần tìm tổng t gần S/2 nhất từ bên dưới để giảm `S - 2t`.

### 2.2. Các bước thực hiện

1. Đặt `dp[0] = 1` để bắt đầu từ tập rỗng.
2. Xét x, duyệt j giảm từ giới hạn đến x. Đánh dấu j nếu đã có `j - x`.
3. Lùi từ nửa tổng đến mốc đạt được rồi tính độ lệch.

### 2.3. Mô phỏng từng bước

| Phần tử | Các tổng đạt được không vượt quá 5 |
| --- | --- |
| 1 | 0 1 |
| 4 | 0 1 4 5 |
| 5 | 0 1 4 5 |
| 1 | 0 1 2 4 5 |

Chia thành hai nhóm có tổng 5 và 6 nên chênh lệch là 1.

### 2.4. Độ phức tạp

- Thời gian O(nS), S là tổng mảng.
- Bộ nhớ phụ O(S).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 1 4 5 1` | `1` |
| 2 | `1 / 3` | `3` |
| 3 | `3 / 1 2 3` | `0` |
| 4 | `3 / 8 1 1` | `6` |
| 5 | `2 / 2 2` | `0` |
