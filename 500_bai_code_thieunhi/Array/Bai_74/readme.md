# Bài 74. Kiểm tra mảng có gồm các số nguyên liên tiếp

## 1. Yêu cầu bài tập

Kiểm tra xem có thể sắp xếp lại `n` phần tử thành `n` số nguyên liên tiếp, mỗi giá trị xuất hiện đúng một lần hay không. In `Co` hoặc `Khong`. Thứ tự ban đầu tùy ý.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    5 2 3 1 4

Kết quả

    Co

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Gọi số nhỏ nhất là `low`, số lớn nhất là `high`. Đoạn nguyên từ `low` đến `high` có `high - low + 1` giá trị. Cần đúng `n` giá trị và không có số nào lặp. Khi đó `n` vị trí khác nhau lấp đầy toàn bộ đoạn, nên không thiếu số nào.

### 2.2. Các bước thực hiện

1. Duyệt mảng tìm `low` và `high`.
2. Tính độ dài khoảng bằng `long long`. Nếu khác `n`, kết luận ngay `Khong`.
3. Tạo mảng đánh dấu `seen` gồm `n` ô ban đầu bằng 0.
4. Với mỗi phần tử, tính `pos = a[i] - low`. Nếu ô tương ứng đã được đánh dấu, kết luận `Khong`. Nếu chưa, đánh dấu ô đó.
5. Nếu duyệt hết mà không gặp trùng, kết luận `Co`.

### 2.3. Mô phỏng từng bước

Với `[5, 2, 3, 1, 4]`, có `low = 1`, `high = 5`. Độ dài khoảng là 5, đúng bằng n.

| Giá trị | pos | seen sau khi đánh dấu |
| --- | --- | --- |
| 5 | 4 | `0 0 0 0 1` |
| 2 | 1 | `0 1 0 0 1` |
| 3 | 2 | `0 1 1 0 1` |
| 1 | 0 | `1 1 1 0 1` |
| 4 | 3 | `1 1 1 1 1` |

Mảng `[1, 2, 2, 4]` cũng có độ dài khoảng bằng n, nhưng gặp số 2 lần thứ hai nên kết quả là `Khong`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** cho hai lượt duyệt và khởi tạo mảng đánh dấu.
- Bộ nhớ phụ **O(n)**, mỗi ô đánh dấu dùng một byte.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 5 2 3 1 4` | `Co` |
| 2 | `4 / 1 2 2 4` | `Khong` |
| 3 | `4 / 0 -2 -1 1` | `Co` |
| 4 | `3 / 1 3 4` | `Khong` |
| 5 | `1 / -7` | `Co` |
| 6 | `2 / -2147483648 2147483647` | `Khong` |
| 7 | `2 / 2147483647 2147483646` | `Co` |
