# Bài 143. Xếp hai lần mỗi số với khoảng cách cho trước

## 1. Yêu cầu bài tập

Liệt kê các dãy dài 2n sao cho mỗi số x từ 1 đến n xuất hiện đúng hai lần, hai chỉ số cách nhau x. In NO nếu không có.

**Dữ liệu vào**

Nhập một số nguyên dương n. Nên dùng n nhỏ do số cách thử tăng nhanh.

**Ví dụ**

Đầu vào

    1

Kết quả

    1 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đặt số lớn trước vì khoảng cách lớn cho ít lựa chọn hơn. Dùng số 0 để đánh dấu ô trống.

### 2.2. Các bước thực hiện

1. Tìm hai ô trống i và i + x.
2. Điền x vào cả hai rồi thử x - 1.
3. Khi x bằng 0 thì in dãy. Quay lui bằng cách xóa hai ô vừa điền.

### 2.3. Mô phỏng từng bước

| Số cần đặt | Các ô thử | Kết quả |
| --- | --- | --- |
| 1 | 0 và 1 | 1 1 |
| 0 | Đủ ô | In dãy |

Với n = 1 chỉ có một dãy. Test 5 minh họa cả sáu dãy của n = 4.

### 2.4. Độ phức tạp

- Thời gian O((2n)^(n+1)) là cận trên khi thử các cặp vị trí và in.
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1` | `1 1` |
| 2 | `2` | `NO` |
| 3 | `3` | `NO` |
| 4 | `6` | `NO` |
| 5 | `4` | `4 2 3 2 4 3 1 1 / 4 1 1 3 4 2 3 2 / 3 4 2 3 2 4 1 1 / 1 1 4 2 3 2 4 3 / 2 3 2 4 3 1 1 4 / 1 1 3 4 2 3 2 4` |
