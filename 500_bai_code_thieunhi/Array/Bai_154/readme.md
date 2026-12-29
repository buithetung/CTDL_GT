# Bài 154. Tìm min và max bằng chia để trị

## 1. Yêu cầu bài tập

Tìm giá trị nhỏ nhất và lớn nhất bằng chia để trị với số phép so sánh giữa các phần tử ít nhất.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    5 7 2 4 9 6

Kết quả

    2 9

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Chia gần giữa và chọn độ dài nửa trái chẵn. Như vậy có nhiều nhất một đoạn đơn ở các lá.

### 2.2. Các bước thực hiện

1. Đoạn đơn trả về chính phần tử đó. Đoạn hai số dùng một so sánh.
2. Chia đệ quy và lấy hai cặp kết quả.
3. So sánh hai min và hai max để ghép.

### 2.3. Mô phỏng từng bước

| Đoạn | min | max |
| --- | --- | --- |
| 5 7 | 5 | 7 |
| 2 4 | 2 | 4 |
| 5 7 2 4 | 2 | 7 |
| 9 6 | 6 | 9 |
| Cả mảng | 2 | 9 |

Ba cặp ban đầu cần 3 phép so sánh, hai lần ghép cần thêm 4. Tổng quát cần `ceil(3n/2) - 2` phép so sánh.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(log n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 5 7 2 4 9 6` | `2 9` |
| 2 | `1 / -4` | `-4 -4` |
| 3 | `2 / 4 1` | `1 4` |
| 4 | `3 / 8 8 8` | `8 8` |
| 5 | `5 / 1 -2 0 4 -7` | `-7 4` |
