# Bài 145. Liệt kê các tập con phân biệt

## 1. Yêu cầu bài tập

In mỗi tập con phân biệt một lần, kể cả tập rỗng. Một số có thể được chọn nhiều lần nếu có đủ số lần xuất hiện.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    3
    2 1 2

Kết quả

    {}
    {1}
    {1 2}
    {1 2 2}
    {2}
    {2 2}

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sau khi sắp xếp, các phần tử bằng nhau đứng cạnh nhau. Chỉ bỏ qua số trùng ở cùng độ sâu đệ quy.

### 2.2. Các bước thực hiện

1. In tập đang có.
2. Chọn một số từ vị trí bắt đầu, bỏ qua giá trị đã xét ở mức này.
3. Gọi lại từ vị trí kế tiếp để không dùng lại chỉ số vừa chọn.

### 2.3. Mô phỏng từng bước

| Nhánh | Các tập in ra |
| --- | --- |
| Gốc | {} |
| Bắt đầu với 1 | {1}, {1 2}, {1 2 2} |
| Bắt đầu với 2 | {2}, {2 2} |

Số 2 thứ hai có thể nối sau số 2 thứ nhất nhưng không mở thêm một nhánh giống hệt ở gốc.

### 2.4. Độ phức tạp

- Thời gian O(n × 2^n) trong trường hợp xấu nhất.
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 2 1 2` | `{} / {1} / {1 2} / {1 2 2} / {2} / {2 2}` |
| 2 | `1 / 3` | `{} / {3}` |
| 3 | `2 / 0 0` | `{} / {0} / {0 0}` |
| 4 | `2 / 2 1` | `{} / {1} / {1 2} / {2}` |
| 5 | `3 / -1 -1 -1` | `{} / {-1} / {-1 -1} / {-1 -1 -1}` |
