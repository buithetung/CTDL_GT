# Bài 107. Quick Sort không đệ quy

## 1. Yêu cầu bài tập

Sắp xếp mảng số nguyên theo thứ tự không giảm bằng Quick Sort không đệ quy.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    4 1 3 2

Kết quả

    1 2 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dùng ngăn xếp lưu các cặp chỉ số của những đoạn chưa xử lý.

### 2.2. Các bước thực hiện

1. Đưa cả mảng vào ngăn xếp.
2. Lấy một đoạn ra và phân hoạch theo chốt cuối.
3. Đưa lại các đoạn con dài ít nhất hai phần tử, lặp đến khi rỗng.

### 2.3. Mô phỏng từng bước

| Lấy ra | Chốt | Còn lại |
| --- | --- | --- |
| [0,3] | 2 | [2,3] |
| [2,3] | 4 | Rỗng |

Các đoạn chỉ có một phần tử đã đúng thứ tự.

### 2.4. Độ phức tạp

- Thời gian trung bình O(n log n), xấu nhất O(n²).
- Bộ nhớ phụ O(n) cho ngăn xếp cấp phát trước.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 4 1 3 2` | `1 2 3 4` |
| 2 | `1 / 8` | `8` |
| 3 | `4 / 2 2 1 2` | `1 2 2 2` |
| 4 | `3 / -2 -1 0` | `-2 -1 0` |
| 5 | `5 / 5 4 3 2 1` | `1 2 3 4 5` |
| 6 | `12 / 3 0 -2 1 0 -3 8 7 5 6 4 9` | `-3 -2 0 0 1 3 4 5 6 7 8 9` |
