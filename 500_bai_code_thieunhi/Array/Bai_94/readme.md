# Bài 94. Kiểm tra mảng có biểu diễn min-heap không

## 1. Yêu cầu bài tập

Mảng lưu các nút của cây nhị phân hoàn chỉnh theo từng tầng. In `Co` nếu mọi nút cha đều nhỏ hơn hoặc bằng các con của nó, ngược lại in `Khong`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    1 3 2 7 6 4

Kết quả

    Co

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Với cách đánh chỉ số từ 0, cha của nút i có chỉ số `(i - 1) / 2` lấy phần nguyên. Duyệt từng nút con sẽ kiểm tra mọi cạnh đúng một lần và không phải xử lý riêng nút thiếu con phải.

### 2.2. Các bước thực hiện

1. Bỏ qua gốc vì gốc không có cha.
2. Với mỗi chỉ số từ 1 đến `n - 1`, tính chỉ số cha.
3. Nếu cha lớn hơn con, in `Khong` và dừng. Nếu hết vòng lặp, in `Co`.

### 2.3. Mô phỏng từng bước

| Chỉ số con | Chỉ số cha | So sánh | Kết luận |
| --- | --- | --- | --- |
| 1 | 0 | 1 ≤ 3 | Đúng |
| 2 | 0 | 1 ≤ 2 | Đúng |
| 3 | 1 | 3 ≤ 7 | Đúng |
| 4 | 1 | 3 ≤ 6 | Đúng |
| 5 | 2 | 2 ≤ 4 | Đúng |

Trong `[1, 3, 2, 7, 6, 4]`, số 3 đứng trước 2 nhưng cả hai đều là con của 1 nên mảng vẫn là min-heap.

### 2.4. Độ phức tạp

- Thời gian **O(n)** trong trường hợp phải kiểm tra hết n − 1 cạnh.
- Bộ nhớ phụ **O(1)**.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 3 2 7 6 4` | `Co` |
| 2 | `4 / 1 5 2 4` | `Khong` |
| 3 | `1 / 7` | `Co` |
| 4 | `3 / 1 1 1` | `Co` |
| 5 | `3 / -2 -1 -3` | `Khong` |
| 6 | `6 / 0 1 3 4 5 2` | `Khong` |
