# Bài 153. Tìm số lặp và số thiếu

## 1. Yêu cầu bài tập

Mảng dài n chứa các giá trị từ 1 đến n. Một số xuất hiện hai lần và một số bị thiếu. In số lặp trước, số thiếu sau.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    4 3 6 5 2 4

Kết quả

    4 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

XOR mảng với dãy chuẩn để triệt tiêu các cặp bằng nhau. Kết quả là XOR của hai giá trị cần tìm.

### 2.2. Các bước thực hiện

1. Tính `diff` bằng XOR.
2. Lấy bit 1 thấp nhất của diff. XOR riêng các số có bit đó trong cả hai dãy để được x.
3. Tính `y = x XOR diff` rồi kiểm tra số nào có mặt trong mảng.

### 2.3. Mô phỏng từng bước

| Bước | Giá trị |
| --- | --- |
| diff | 5 |
| Bit chọn | 1 |
| Ứng viên | 1 và 4 |
| Có mặt | 4 |

Số 4 lặp lại, số 1 bị thiếu.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 4 3 6 5 2 4` | `4 1` |
| 2 | `2 / 1 1` | `1 2` |
| 3 | `2 / 2 2` | `2 1` |
| 4 | `3 / 1 3 3` | `3 2` |
| 5 | `4 / 1 2 2 4` | `2 3` |
