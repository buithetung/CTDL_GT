# Bài 78. Tìm các số xuất hiện số lần lẻ trong đoạn 0 đến 31

## 1. Yêu cầu bài tập

Cho các số nguyên trong `[0, 31]`. In các giá trị có số lần xuất hiện lẻ theo thứ tự tăng dần. Nếu tất cả tần suất đều chẵn, in `Khong co`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    5 2 5 1 2 5

Kết quả

    1 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dành bit thứ `x` để biểu diễn tính chẵn lẻ của tần suất số `x`. XOR với `1UL << x` đảo đúng bit đó. Hai lần đảo liên tiếp trả bit về trạng thái ban đầu.

### 2.2. Các bước thực hiện

1. Khởi tạo `mask = 0`.
2. Với mỗi số, kiểm tra phạm vi trước khi dịch bit rồi đảo bit tương ứng.
3. Duyệt 32 bit từ thấp lên cao. Bit nào bằng 1 thì in vị trí của bit đó.

### 2.3. Mô phỏng từng bước

| Số vừa đọc | Các bit đang bật | Giải thích |
| --- | --- | --- |
| 5 | 5 | Lần thứ nhất |
| 2 | 2, 5 | Bật bit 2 |
| 5 | 2 | Tắt bit 5 |
| 1 | 1, 2 | Bật bit 1 |
| 2 | 1 | Tắt bit 2 |
| 5 | 1, 5 | Bật lại bit 5 |

Số 1 xuất hiện một lần, số 5 xuất hiện ba lần. Hai lần xuất hiện của 2 triệt tiêu nhau.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì quét n số và 32 bit.
- Bộ nhớ phụ **O(1)** vì đọc đến đâu xử lý đến đó.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 5 2 5 1 2 5` | `1 5` |
| 2 | `11 / 5 8 2 5 8 2 8 5 1 8 2` | `1 2 5` |
| 3 | `3 / 0 31 31` | `0` |
| 4 | `1 / 31` | `31` |
| 5 | `4 / 2 2 3 3` | `Khong co` |
| 6 | `2 / 0 31` | `0 31` |