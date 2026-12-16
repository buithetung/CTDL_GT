# Bài 123. Đếm số lần xuất hiện trong mảng đã sắp xếp

## 1. Yêu cầu bài tập

Đếm số phần tử bằng `k` trong mảng không giảm, kể cả khi không có phần tử nào.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    5
    1 2 2 2 5
    2

Kết quả

    3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Các phần tử bằng khóa nằm liền nhau trong đoạn nửa mở `[l,h)`.

### 2.2. Các bước thực hiện

1. Tìm vị trí `l` đầu tiên có giá trị ít nhất bằng khóa.
2. Tìm vị trí `h` đầu tiên có giá trị lớn hơn khóa.
3. Lấy `h - l` để tính số phần tử.

### 2.3. Mô phỏng từng bước

| Mốc | Điều kiện | Chỉ số |
| --- | --- | --- |
| l | a[i] >= 2 | 1 |
| h | a[i] > 2 | 4 |

Có `4 - 1 = 3` lần xuất hiện.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 1 2 2 2 5 / 2` | `3` |
| 2 | `1 / 1 / 1` | `1` |
| 3 | `2 / 1 2 / 3` | `0` |
| 4 | `2 / 0 0 / 0` | `2` |
| 5 | `3 / 1 3 4 / 2` | `0` |
