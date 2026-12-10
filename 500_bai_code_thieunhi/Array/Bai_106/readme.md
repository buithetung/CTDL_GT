# Bài 106. Quick Sort

## 1. Yêu cầu bài tập

Sắp xếp mảng số nguyên theo thứ tự không giảm bằng Quick Sort.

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

Chọn phần tử cuối làm chốt. Sau khi phân hoạch, chốt đã ở đúng vị trí.

### 2.2. Các bước thực hiện

1. Dồn giá trị nhỏ hơn chốt sang trái.
2. Đổi chỗ chốt với phần tử tại ranh giới.
3. Sắp xếp hai đoạn còn lại bằng đệ quy.

### 2.3. Mô phỏng từng bước

| Chốt | Kết quả |
| --- | --- |
| 2 | 1 2 3 4 |
| 4 | 1 2 3 4 |

Chốt 2 nằm ở chỉ số 1, chỉ còn đoạn `3 4` cần xét.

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
