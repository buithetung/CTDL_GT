# Bài 102. Sắp xếp chèn bằng vòng lặp và đệ quy

## 1. Yêu cầu bài tập

Sắp xếp mảng theo thứ tự không giảm. In kết quả dùng vòng lặp ở dòng đầu và kết quả dùng đệ quy ở dòng sau.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    4 1 3 2

Kết quả

    1 2 3 4
    1 2 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Giữ đoạn đầu đã sắp xếp. Mỗi lần chèn thêm một phần tử vào đúng vị trí trong đoạn này.

### 2.2. Các bước thực hiện

1. Lưu giá trị cần chèn.
2. Dịch các số lớn hơn sang phải rồi điền vào chỗ trống.
3. Với đệ quy, sắp xếp `n - 1` phần tử đầu trước khi chèn phần tử cuối.

### 2.3. Mô phỏng từng bước

| Chèn | Mảng |
| --- | --- |
| 1 | 1 4 3 2 |
| 3 | 1 3 4 2 |
| 2 | 1 2 3 4 |

Cả hai cách đều cho dãy `1 2 3 4`.

### 2.4. Độ phức tạp

- Thời gian O(n²) trong trường hợp xấu nhất.
- Bộ nhớ phụ O(1) khi lặp, O(n) cho ngăn xếp đệ quy và O(n) để sao chép mảng khi so sánh hai cách.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 4 1 3 2` | `1 2 3 4 / 1 2 3 4` |
| 2 | `1 / 8` | `8 / 8` |
| 3 | `4 / 2 2 1 2` | `1 2 2 2 / 1 2 2 2` |
| 4 | `3 / -2 -1 0` | `-2 -1 0 / -2 -1 0` |
| 5 | `5 / 5 4 3 2 1` | `1 2 3 4 5 / 1 2 3 4 5` |
| 6 | `12 / 3 0 -2 1 0 -3 8 7 5 6 4 9` | `-3 -2 0 0 1 3 4 5 6 7 8 9 / -3 -2 0 0 1 3 4 5 6 7 8 9` |
