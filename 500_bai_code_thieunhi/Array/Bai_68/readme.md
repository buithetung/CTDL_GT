# Bài 68. Tìm bộ ba có tích lớn nhất

## 1. Yêu cầu bài tập

Chọn ba phần tử ở ba vị trí khác nhau để tích của chúng lớn nhất. In một bộ ba theo thứ tự không giảm. Nếu có ít hơn ba phần tử, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    -4 1 -8 9 6

Kết quả

    -8 -4 9

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Giữ ba số lớn nhất `x ≥ y ≥ z` và hai số nhỏ nhất `lo ≤ next`. Khi `x > 0`, hai số âm có độ lớn lớn nhất có thể tạo ra tích lớn hơn hai số dương tiếp theo. Chỉ cần so sánh `lo * next` với `y * z` vì hai phương án cùng nhân với `x` dương. Khi `x ≤ 0`, lấy ba số lớn nhất sẽ cho tích bằng 0 hoặc tích âm gần 0 nhất.

### 2.2. Các bước thực hiện

1. Sắp xếp ba giá trị đầu bằng ba phép so sánh để khởi tạo hai nhóm cực trị.
2. Với mỗi số tiếp theo, cập nhật ba vị trí lớn nhất, rồi cập nhật riêng hai vị trí nhỏ nhất.
3. Giữ cả những giá trị bằng nhau nếu chúng đến từ các vị trí khác nhau.
4. Nếu `x > 0` và cặp nhỏ nhất cho tích lớn hơn, in `lo, next, x`. Các trường hợp khác in `z, y, x`.

### 2.3. Mô phỏng từng bước

Với `[-4, 1, -8, 9, 6]`, các biến thay đổi như sau.

| Đã xét | Ba số lớn nhất (x, y, z) | Hai số nhỏ nhất |
| --- | --- | --- |
| Ba số đầu | 1, −4, −8 | −8, −4 |
| Thêm 9 | 9, 1, −4 | −8, −4 |
| Thêm 6 | 9, 6, 1 | −8, −4 |

Ta có `(-8) × (-4) = 32 > 6 × 1 = 6`. Chọn `-8 -4 9`, tích bằng 288. Code chỉ so sánh tích hai số `int` 32 bit bằng `long long`, tránh phải lưu tích của cả ba số.

### 2.4. Độ phức tạp

- Thời gian **O(n)** với một lượt cập nhật.
- Bộ nhớ phụ **O(1)** cho năm giá trị cực trị.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / -4 1 -8 9 6` | `-8 -4 9` |
| 2 | `5 / 1 7 2 -2 5` | `2 5 7` |
| 3 | `4 / -7 -4 -2 -1` | `-4 -2 -1` |
| 4 | `4 / -3 -1 0 -5` | `-3 -1 0` |
| 5 | `4 / 2 2 2 2` | `2 2 2` |
| 6 | `2 / 7 1` | `Khong co` |
| 7 | `4 / -2147483648 -2147483648 1 2147483647` | `-2147483648 -2147483648 2147483647` |