# Bài 147. Đưa cả hai phần tử của mảng nhị phân về 0 trong một dòng

## 1. Yêu cầu bài tập

Mảng có hai phần tử nhị phân và ít nhất một số 0. Đưa cả hai về 0 bằng một dòng, không gán trực tiếp hằng 0 và không dùng toán tử ba ngôi.

**Dữ liệu vào**

Nhập hai số nguyên trên cùng một dòng.

**Ví dụ**

Đầu vào

    1 0

Kết quả

    0 0

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Phép AND của hai bit bằng 0 khi có ít nhất một bit bằng 0. Dùng phép gán kết hợp `&=`.

### 2.2. Các bước thực hiện

1. Kiểm tra điều kiện đầu vào.
2. Tính `a[1] &= a[0]`.
3. Dùng kết quả vừa thu được để cập nhật `a[0]` trong cùng biểu thức.

### 2.3. Mô phỏng từng bước

| Ban đầu | Sau AND bên phải | Kết quả |
| --- | --- | --- |
| 1 0 | 1 0 | 0 0 |
| 0 1 | 0 0 | 0 0 |
| 0 0 | 0 0 | 0 0 |

Có ba đầu vào hợp lệ. Hai ca cuối kiểm tra dữ liệu nằm ngoài điều kiện.

### 2.4. Độ phức tạp

- Thời gian O(1).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 0` | `0 0` |
| 2 | `0 1` | `0 0` |
| 3 | `0 0` | `0 0` |
| 4 | `1 1` | `Khong hop le` |
| 5 | `2 0` | `Khong hop le` |
