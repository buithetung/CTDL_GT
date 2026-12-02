# Bài 18. Chuyển cây nhị phân thành cây tổng tại chỗ

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Thay giá trị mỗi nút bằng tổng giá trị ban đầu của mọi nút bên dưới nó. Lá trở thành 0. In cây mới theo định dạng đầu vào.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    20 9 0 # # 0 # # 6 # 0 # #

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Duyệt hậu tự. Hàm vừa cập nhật nút hiện tại vừa trả về tổng cũ của cả cây con để cha sử dụng.

### 2.2. Các bước thực hiện

1. Nhánh rỗng trả về 0.
2. Lưu giá trị ban đầu trước khi xử lý hai cây con.
3. Gán tổng trái và phải cho nút rồi trả về tổng này cộng giá trị cũ.

### 2.3. Mô phỏng từng bước

| Nút ban đầu | Tổng con trái | Tổng con phải | Giá trị mới | Trả về |
| --- | --- | --- | --- | --- |
| 4 | 0 | 0 | 0 | 4 |
| 5 | 0 | 0 | 0 | 5 |
| 2 | 4 | 5 | 9 | 11 |
| 6 | 0 | 0 | 0 | 6 |
| 3 | 0 | 6 | 6 | 9 |
| 1 | 11 | 9 | 20 | 21 |

Gốc nhận `11 + 9 = 20`. Giá trị cũ của gốc chỉ được cộng vào kết quả trả về.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(h) cho ngăn xếp đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `20 9 0 # # 0 # # 6 # 0 # #` |
| 2 | `#` | `#` |
| 3 | `-7 # #` | `0 # #` |
| 4 | `8 4 2 # # # #` | `6 2 0 # # # #` |
| 5 | `2 1 # # 3 # #` | `4 0 # # 0 # #` |
| 6 | `5 # 6 # 7 # #` | `13 # 7 # 0 # #` |
| 7 | `7 -3 # # 2 # #` | `-1 0 # # 0 # #` |
