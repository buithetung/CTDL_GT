# Bài 110. Quick Sort với phân hoạch Hoare

## 1. Yêu cầu bài tập

Sắp xếp mảng số nguyên theo thứ tự không giảm bằng Quick Sort với phân hoạch Hoare.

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

Hai con trỏ đi từ hai đầu để tìm một cặp sai phía so với giá trị giữa.

### 2.2. Các bước thực hiện

1. Tăng `i` đến giá trị lớn hơn hoặc bằng chốt.
2. Giảm `j` đến giá trị nhỏ hơn hoặc bằng chốt.
3. Đổi chỗ khi `i < j`. Khi gặp nhau, chia thành `[l,j]` và `[j+1,r]`.

### 2.3. Mô phỏng từng bước

| Đoạn | Chốt | Toàn mảng |
| --- | --- | --- |
| [0,3] | 1 | 1 4 3 2 |
| [1,3] | 3 | 1 2 3 4 |
| [1,2] | 2 | 1 2 3 4 |

Chỉ số trả về là ranh giới giữa hai đoạn. Phải giữ `j` trong đoạn bên trái.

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
