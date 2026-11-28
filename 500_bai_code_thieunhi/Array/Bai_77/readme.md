# Bài 77. Thay mỗi số bằng số lớn hơn nhỏ nhất ở bên phải

## 1. Yêu cầu bài tập

Với mỗi `a[i]`, tìm giá trị nhỏ nhất trong các phần tử lớn hơn nó và có chỉ số lớn hơn `i`. In `-1` nếu không tìm được. Chương trình xử lý cả giá trị trùng.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    4 7 5 2 8

Kết quả

    5 8 8 8 -1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Xét các cặp `(giá trị, chỉ số)` theo giá trị tăng dần. Ngăn xếp giữ các chỉ số đang chờ đáp án theo thứ tự giảm dần từ đáy đến đỉnh. Khi gặp chỉ số lớn hơn đỉnh, giá trị hiện tại là ứng viên nhỏ nhất ở bên phải của đỉnh.

### 2.2. Các bước thực hiện

1. Lưu các cặp rồi khởi tạo mọi đáp án bằng −1.
2. Sắp xếp tăng theo giá trị. Khi bằng nhau, xét chỉ số lớn trước để các giá trị bằng nhau không thay thế lẫn nhau.
3. Lấy khỏi ngăn xếp từng chỉ số nhỏ hơn chỉ số đang xét và ghi đáp án.
4. Đưa chỉ số hiện tại vào ngăn xếp. In theo thứ tự mảng ban đầu.

### 2.3. Mô phỏng từng bước

| Cặp đang xét | Vị trí được giải quyết | Ngăn xếp sau bước |
| --- | --- | --- |
|  (2, 3) | — | 3 |
| (4, 0) | — | 3, 0 |
| (5, 2) | 0 nhận 5 | 3, 2 |
| (7, 1) | — | 3, 2, 1 |
| (8, 4) | 1, 2, 3 nhận 8 | 4 |

Trong `[4, 7, 5, 2, 8]`, số 7 đứng ngay sau 4 nhưng số 5 mới là đáp án nhỏ nhất lớn hơn 4.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** với sắp xếp O(n log n). Mỗi chỉ số vào và ra ngăn xếp tối đa một lần.
- Bộ nhớ phụ **O(n)** cho các cặp và ngăn xếp.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 4 7 5 2 8` | `5 8 8 8 -1` |
| 2 | `10 / 10 100 93 32 35 65 80 90 94 6` | `32 -1 94 35 65 80 90 94 -1 -1` |
| 3 | `3 / 2 2 3` | `3 3 -1` |
| 4 | `3 / 3 2 1` | `-1 -1 -1` |
| 5 | `3 / -5 -3 -4` | `-4 -1 -1` |
| 6 | `1 / 6` | `-1` |