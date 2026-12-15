# Bài 120. Đếm số lần xoay phải của mảng tăng

## 1. Yêu cầu bài tập

Mảng tăng nghiêm ngặt được xoay phải. Tìm số lần xoay ít nhất để tạo ra mảng hiện tại.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    7 9 1 3 5

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sau mỗi lần xoay phải, phần tử nhỏ nhất dịch sang phải một vị trí theo vòng tròn. Chỉ số của nó chính là đáp án.

### 2.2. Các bước thực hiện

1. So sánh phần tử giữa với cuối đoạn.
2. Nếu lớn hơn thì điểm xoay nằm sau giữa.
3. Ngược lại giữ nửa trái kể cả giữa. Dừng khi hai đầu trùng nhau.

### 2.3. Mô phỏng từng bước

| Đoạn | So sánh | Đoạn mới |
| --- | --- | --- |
| [0,4] | 1 < 5 | [0,2] |
| [0,2] | 9 > 1 | [2,2] |

Số nhỏ nhất là 1 tại chỉ số 2.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 7 9 1 3 5` | `2` |
| 2 | `3 / 1 2 3` | `0` |
| 3 | `1 / 1` | `0` |
| 4 | `3 / 3 1 2` | `1` |
| 5 | `4 / 2 3 4 1` | `3` |
