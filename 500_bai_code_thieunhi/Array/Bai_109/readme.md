# Bài 109. Quick Sort ba vùng

## 1. Yêu cầu bài tập

Sắp xếp mảng số nguyên theo thứ tự không giảm bằng Quick Sort ba vùng.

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

Phân hoạch theo thuật toán cờ Hà Lan. Gom toàn bộ phần tử bằng chốt vào giữa để bỏ qua ở lần sau.

### 2.2. Các bước thực hiện

1. Đưa số nhỏ hơn chốt sang trái.
2. Đưa số lớn hơn sang phải và kiểm tra lại vị trí hiện tại.
3. Đi qua các số bằng chốt, sau đó đệ quy hai vùng ngoài.

### 2.3. Mô phỏng từng bước

| Chốt | Nhỏ hơn | Bằng | Lớn hơn |
| --- | --- | --- | --- |
| 2 | 1 | 2 | 3 4 |
| 4 | 3 | 4 | Rỗng |

Mỗi lần phân hoạch giảm vùng chưa xét đúng một phần tử.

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
