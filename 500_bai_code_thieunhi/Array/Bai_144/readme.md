# Bài 144. Tìm số hạng còn thiếu trong cấp số cộng

## 1. Yêu cầu bài tập

Một cấp số cộng bị xóa đúng một số hạng ở giữa, còn lại `n >= 2` số. Tìm giá trị đã bị xóa.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    2 4 8 10

Kết quả

    6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dãy đầy đủ có n + 1 số nên có n khoảng. Cả hai đầu vẫn còn, do đó tính được công sai.

### 2.2. Các bước thực hiện

1. Tính `d = (a[n-1] - a[0])/n`.
2. Dùng nhị phân tìm vị trí đầu tiên khác `a[0] + i*d`.
3. In giá trị lý thuyết ở vị trí đó. Nếu d bằng 0 thì mọi giá trị giống nhau.

### 2.3. Mô phỏng từng bước

| Chỉ số | Lý thuyết | Thực tế |
| --- | --- | --- |
| 2 | 6 | 8 |
| 1 | 4 | 4 |

Công sai bằng 2, số hạng tại chỉ số 2 bị thiếu.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 2 4 8 10` | `6` |
| 2 | `2 / 1 5` | `3` |
| 3 | `4 / 9 6 0 -3` | `3` |
| 4 | `3 / -5 -1 1` | `-3` |
| 5 | `3 / 3 3 3` | `3` |
