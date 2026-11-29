# Bài 81. Liệt kê các tổng số nguyên dương theo thứ tự không giảm

## 1. Yêu cầu bài tập

Cho số nguyên dương `n`. In mọi cách viết `n` thành tổng các số nguyên dương theo thứ tự không giảm. Được phép dùng lại số hạng và dùng một số hạng duy nhất.

**Dữ liệu vào**

Nhập duy nhất một số nguyên dương `n`.

**Ví dụ**

Đầu vào

    4

Kết quả

    1 1 1 1
    1 1 2
    1 3
    2 2
    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tại mỗi bước, `first` là số nhỏ nhất được phép chọn và `rest` là tổng còn thiếu. Nếu còn từ hai số hạng trở lên thì số tiếp theo không thể vượt `rest / 2`, vì số sau phải lớn hơn hoặc bằng nó.

### 2.2. Các bước thực hiện

1. Gọi hàm với tổng còn thiếu bằng n và số nhỏ nhất là 1.
2. Thử lần lượt các số từ `first` đến `rest / 2`, lưu số vừa chọn và gọi tiếp với giới hạn dưới bằng chính số đó.
3. Khi các nhánh dài hơn đã xong, chọn luôn `rest` làm số cuối và in dãy.
4. Quay về mức trước để thử lựa chọn tiếp theo.

### 2.3. Mô phỏng từng bước

| Lần in | Các số đã chọn trước bước cuối | Phần còn thiếu | Dãy in ra |
| --- | --- | --- | --- |
| 1 | 1 1 1 | 1 | 1 1 1 1 |
| 2 | 1 1 | 2 | 1 1 2 |
| 3 | 1 | 3 | 1 3 |
| 4 | 2 | 2 | 2 2 |
| 5 | Chưa chọn | 4 | 4 |

Với `n = 4`, dãy `3 1` không được sinh vì đã có `1 3`. Có đúng 5 cách.

### 2.4. Độ phức tạp

- Thời gian **O(T)** với T là tổng số số hạng được in. Mỗi lần gọi sinh một dòng kết quả.
- Bộ nhớ phụ **O(n)** cho đường đi và ngăn xếp đệ quy. Nên thử n nhỏ vì số dòng tăng nhanh.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4` | `1 1 1 1 / 1 1 2 / 1 3 / 2 2 / 4` |
| 2 | `1` | `1` |
| 3 | `2` | `1 1 / 2` |
| 4 | `3` | `1 1 1 / 1 2 / 3` |
| 5 | `5` | `1 1 1 1 1 / 1 1 1 2 / 1 1 3 / 1 2 2 / 1 4 / 2 3 / 5` |