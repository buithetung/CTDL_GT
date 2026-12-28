# Bài 152. Tìm hai số lặp bằng XOR

## 1. Yêu cầu bài tập

Mảng dài n chứa đủ các số từ 1 đến n - 2. Có đúng hai giá trị khác nhau xuất hiện hai lần, các số khác xuất hiện một lần. In hai số lặp theo thứ tự tăng.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    8
    4 3 6 5 2 4 1 1

Kết quả

    1 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

XOR mảng với dãy chuẩn để triệt tiêu các cặp bằng nhau. Kết quả là XOR của hai giá trị cần tìm.

### 2.2. Các bước thực hiện

1. Tính `diff` bằng XOR.
2. Lấy bit 1 thấp nhất của diff. XOR riêng các số có bit đó trong cả hai dãy để được x.
3. Tính `y = x XOR diff` rồi sắp thứ tự hai số.

### 2.3. Mô phỏng từng bước

| Bước | Giá trị |
| --- | --- |
| Hai số còn lại | 1 và 4 |
| diff | 5 |
| Bit chọn | 1 |
| Nhóm có bit 1 | 1 |

Giá trị 1 và 4 mỗi số có hai lần xuất hiện.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 4 3 6 5 2 4 1 1` | `1 4` |
| 2 | `4 / 1 2 1 2` | `1 2` |
| 3 | `5 / 3 2 1 3 2` | `2 3` |
| 4 | `6 / 2 4 4 3 2 1` | `2 4` |
| 5 | `5 / 1 1 3 2 3` | `1 3` |
