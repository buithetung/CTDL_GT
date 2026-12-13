# Bài 114. Đếm số cặp nghịch thế

## 1. Yêu cầu bài tập

Đếm các cặp `i < j` mà `a[i] > a[j]`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    2 4 1 3

Kết quả

    3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trong lúc trộn, nếu lấy số ở bên phải trước thì nó nhỏ hơn tất cả số còn lại bên trái.

### 2.2. Các bước thực hiện

1. Đếm đệ quy ở từng nửa.
2. Khi lấy số bên phải do nhỏ hơn, cộng `mid - i + 1`.
3. Trộn xong, trả về tổng số cặp.

### 2.3. Mô phỏng từng bước

| Hai nửa | Số cặp mới |
| --- | --- |
| 2 và 4 | 0 |
| 1 và 3 | 0 |
| 2 4 và 1 3 | 2 + 1 |

Ba cặp theo giá trị là (2,1), (4,1) và (4,3).

### 2.4. Độ phức tạp

- Thời gian O(n log n).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 2 4 1 3` | `3` |
| 2 | `1 / 1` | `0` |
| 3 | `2 / 2 2` | `0` |
| 4 | `4 / 4 3 2 1` | `6` |
| 5 | `4 / 0 -2 0 -1` | `3` |
