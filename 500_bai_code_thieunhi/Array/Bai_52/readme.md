# Bài 52. Tìm phần tử xuất hiện số lần lẻ trong một lượt duyệt

## 1. Yêu cầu bài tập

Có đúng một giá trị xuất hiện số lần lẻ trong dãy số nguyên. Mọi giá trị khác xuất hiện số lần chẵn. Tìm giá trị đó trong một lượt duyệt. Dữ liệu đầu vào phải thỏa giả thiết trên.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    7
    4 3 4 2 3 2 4

Kết quả

    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trong C, `^` là phép XOR trên từng bit. Ta có `x ^ x = 0` và `0 ^ x = x`. XOR có tính giao hoán và kết hợp nên các cặp giá trị bằng nhau triệt tiêu dù không đứng cạnh nhau. Chỉ giá trị xuất hiện số lần lẻ còn lại.

### 2.2. Các bước thực hiện

1. Khởi tạo `result = 0`.
2. Đọc một phần tử `x` rồi thực hiện `result ^= x`.
3. Lặp lại đến khi đọc đủ `n` số rồi in `result`.

### 2.3. Mô phỏng từng bước

| Bước | x | Phép tính | result |
| --- | --- | --- | --- |
| 1 | 4 | 0 ^ 4 | 4 |
| 2 | 3 | 4 ^ 3 | 7 |
| 3 | 4 | 7 ^ 4 | 3 |
| 4 | 2 | 3 ^ 2 | 1 |
| 5 | 3 | 1 ^ 3 | 2 |
| 6 | 2 | 2 ^ 2 | 0 |
| 7 | 4 | 0 ^ 4 | 4 |

Số 4 xuất hiện ba lần. Hai số 2 và 3 đều xuất hiện hai lần.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì mỗi số được xử lý đúng một lần.
- Bộ nhớ phụ **O(1)**. Chương trình đọc lần lượt từng số mà không cần lưu mảng.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 4 3 4 2 3 2 4` | `4` |
| 2 | `1 / 7` | `7` |
| 3 | `3 / 2 0 2` | `0` |
| 4 | `5 / -3 5 5 -3 -3` | `-3` |
| 5 | `5 / 1 1 1 1 9` | `9` |
| 6 | `3 / -2147483648 6 6` | `-2147483648` |
