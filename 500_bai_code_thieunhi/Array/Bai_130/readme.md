# Bài 130. Tìm số nhỏ nhất và lớn nhất với ít phép so sánh

## 1. Yêu cầu bài tập

In giá trị nhỏ nhất rồi lớn nhất của mảng, hạn chế số phép so sánh giữa các giá trị.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    7 3 8 -1 0 4

Kết quả

    -1 8

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Xét một cặp bằng ba phép so sánh. Chỉ số nhỏ hơn trong cặp có thể hạ min, chỉ số lớn hơn có thể nâng max.

### 2.2. Các bước thực hiện

1. Nếu n lẻ, khởi tạo bằng phần tử đầu. Nếu chẵn, so sánh hai số đầu.
2. Sắp thứ tự hai giá trị trong từng cặp còn lại.
3. Cập nhật min và max, sau đó in.

### 2.3. Mô phỏng từng bước

| Cặp xét | min | max |
| --- | --- | --- |
| 7 3 | 3 | 7 |
| 8 -1 | -1 | 8 |
| 0 4 | -1 | 8 |

Số phép so sánh giá trị là `ceil(3n/2) - 2`, với n = 6 cần 7 lần.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 7 3 8 -1 0 4` | `-1 8` |
| 2 | `1 / 9` | `9 9` |
| 3 | `2 / -1 -5` | `-5 -1` |
| 4 | `3 / 4 4 4` | `4 4` |
| 5 | `5 / 9 8 7 6 5` | `5 9` |
