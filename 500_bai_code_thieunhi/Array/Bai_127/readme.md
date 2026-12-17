# Bài 127. Đếm số 1 trong mảng nhị phân đã sắp xếp

## 1. Yêu cầu bài tập

Đếm số 1 trong dãy gồm các số 0 đứng trước các số 1.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    0 0 0 1 1

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Nếu số 1 đầu tiên ở chỉ số `l`, tất cả phần tử từ `l` trở đi đều bằng 1.

### 2.2. Các bước thực hiện

1. Tìm trên đoạn `[0,n)`.
2. Gặp 0 thì dịch biên trái qua giữa, gặp 1 thì đưa biên phải về giữa.
3. In `n - l`.

### 2.3. Mô phỏng từng bước

| Đoạn | Giữa | Giá trị |
| --- | --- | --- |
| [0,5) | 2 | 0 |
| [3,5) | 4 | 1 |
| [3,4) | 3 | 1 |

Có `5 - 3 = 2` số 1.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 0 0 0 1 1` | `2` |
| 2 | `1 / 0` | `0` |
| 3 | `1 / 1` | `1` |
| 4 | `3 / 1 1 1` | `3` |
| 5 | `3 / 0 0 0` | `0` |
