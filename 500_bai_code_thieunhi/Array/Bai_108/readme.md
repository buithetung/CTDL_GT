# Bài 108. Quick Sort kết hợp sắp xếp chèn

## 1. Yêu cầu bài tập

Sắp xếp mảng số nguyên theo thứ tự không giảm bằng Quick Sort kết hợp sắp xếp chèn.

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

Với đoạn ngắn, sắp xếp chèn giúp giảm số lần gọi đệ quy. Chọn ngưỡng 8 phần tử.

### 2.2. Các bước thực hiện

1. Nếu độ dài không quá 8, chèn lần lượt trong đoạn.
2. Nếu dài hơn, phân hoạch theo chốt cuối.
3. Tiếp tục áp dụng cùng quy tắc cho hai phía.

### 2.3. Mô phỏng từng bước

| Độ dài | Xử lý | Mảng |
| --- | --- | --- |
| 4 | Chèn 1 | 1 4 3 2 |
| 4 | Chèn 3 | 1 3 4 2 |
| 4 | Chèn 2 | 1 2 3 4 |

Ví dụ đầu đi thẳng vào nhánh chèn. Test 6 đi qua cả bước phân hoạch.

### 2.4. Độ phức tạp

- Thời gian trung bình O(n log n), xấu nhất O(n²).
- Bộ nhớ phụ O(log n) trung bình, O(n) trong trường hợp xấu nhất.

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
