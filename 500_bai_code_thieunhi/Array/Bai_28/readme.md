# Tìm mảng con có tổng nhỏ nhất với độ dài k

## 1. Yêu cầu bài tập

Cho mảng số nguyên gồm `n` phần tử và số nguyên `k` với `1 <= k <= n`.
Tìm đoạn gồm đúng `k` phần tử liên tiếp có tổng nhỏ nhất.

- In ra chỉ số đầu, chỉ số cuối và tổng của đoạn tìm được.
- Chỉ số mảng bắt đầu từ `0`.
- Nếu nhiều đoạn có cùng tổng nhỏ nhất, chọn đoạn đầu tiên.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Sử dụng cửa sổ trượt (Sliding Window)

1. Tính tổng `sum` của `k` phần tử đầu tiên. Gán `min = sum` và `first = 0`.
2. Duyệt `i` từ `k` đến `n-1`. Mỗi lần dịch cửa sổ sang phải, trừ `array[i-k]` khỏi `sum` rồi cộng `array[i]`.
3. Nếu `sum < min`, cập nhật `min = sum` và `first = i-k+1`.
4. In ra hai chỉ số `(first, first+k-1)` và tổng nhỏ nhất `min`.

### 2.2. Ví dụ minh họa

Với `array = {10, 4, 2, 5, 6, 3, 8, 1}` và `k = 3`

| Chỉ số | Đoạn đang xét | Cách tính tổng | Tổng nhỏ nhất đến hiện tại |
| --- | --- | --- | --- |
| (0, 2) | 10, 4, 2 | 10 + 4 + 2 = 16 | 16 |
| (1, 3) | 4, 2, 5 | 16 - 10 + 5 = 11 | 11 |
| (2, 4) | 2, 5, 6 | 11 - 4 + 6 = 13 | 11 |
| (3, 5) | 5, 6, 3 | 13 - 2 + 3 = 14 | 11 |
| (4, 6) | 6, 3, 8 | 14 - 5 + 8 = 17 | 11 |
| (5, 7) | 3, 8, 1 | 17 - 6 + 1 = 12 | 11 |

Đoạn từ chỉ số `1` đến `3` gồm `{4, 2, 5}` có tổng nhỏ nhất bằng `11`.

### 2.3. Độ phức tạp

- Thời gian **O(n)** vì mỗi lần dịch chỉ cần một phép trừ và một phép cộng.
- Bộ nhớ phụ **O(1)** vì chỉ dùng thêm các biến lưu tổng và vị trí.

## 3. Test case kiểm tra độ chính xác

Nhập lần lượt `n`, các phần tử của mảng và `k`.

| Test | Mảng | k | Chỉ số | Tổng nhỏ nhất |
| --- | --- | --- | --- | --- |
| 1 | `10 4 2 5 6 3 8 1` | 3 | (1, 3) | 11 |
| 2 | `4 -5 -2 3` | 2 | (1, 2) | -7 |
| 3 | `5 2 8 1` | 1 | (3, 3) | 1 |
| 4 | `1 2 3 4` | 4 | (0, 3) | 10 |
| 5 | `1 2 1 2` | 2 | (0, 1) | 3 |