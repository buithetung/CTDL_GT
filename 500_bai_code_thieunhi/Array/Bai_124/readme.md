# Bài 124. Tìm số nguyên không âm nhỏ nhất còn thiếu

## 1. Yêu cầu bài tập

Cho mảng số nguyên không âm tăng nghiêm ngặt. Tìm số nhỏ nhất từ 0 chưa xuất hiện.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    0 1 3 4 5

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trước số còn thiếu đầu tiên, giá trị bằng chỉ số. Từ chỗ thiếu trở đi, giá trị luôn lớn hơn chỉ số.

### 2.2. Các bước thực hiện

1. Tìm trên đoạn nửa mở `[0,n)`.
2. Nếu `a[m] = m` thì bỏ cả phần bên trái đến m.
3. Ngược lại giữ m làm ứng viên. In biên trái khi kết thúc.

### 2.3. Mô phỏng từng bước

| Đoạn | Giữa | Giá trị |
| --- | --- | --- |
| [0,5) | 2 | 3 |
| [0,2) | 1 | 1 |

Chỉ số 2 là vị trí đầu tiên bị lệch. Nếu mọi vị trí đều khớp, kết quả bằng n.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 0 1 3 4 5` | `2` |
| 2 | `2 / 2 3` | `0` |
| 3 | `1 / 0` | `1` |
| 4 | `3 / 0 1 2` | `3` |
| 5 | `2 / 0 3` | `1` |
