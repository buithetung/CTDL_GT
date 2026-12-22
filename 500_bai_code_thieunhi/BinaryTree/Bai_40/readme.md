# Bài 40. Kiểm tra cây nhị phân cân bằng chiều cao

**Độ khó** · Trung bình

## 1. Yêu cầu bài tập

In YES nếu tại mọi nút, chiều cao hai cây con chênh nhau không quá 1. Nếu có nút vi phạm thì in NO.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dùng một lần duyệt hậu tự để vừa tính chiều cao vừa kiểm tra cân bằng. Giá trị -1 báo một cây con đã vi phạm.

### 2.2. Các bước thực hiện

1. Nhánh rỗng có chiều cao 0.
2. Nếu con nào trả về -1 hoặc chênh lệch lớn hơn 1 thì trả về -1.
3. Trường hợp còn lại trả 1 cộng chiều cao lớn hơn.

### 2.3. Mô phỏng từng bước

| Nút | Cao trái | Cao phải | Trả về |
| --- | --- | --- | --- |
| 4, 5, 6 | 0 | 0 | 1 |
| 2 | 1 | 1 | 2 |
| 3 | 0 | 1 | 2 |
| 1 | 2 | 2 | 3 |

Mọi nút đều cân bằng. Ca cuối có hai nhánh ở gốc lệch đúng 1 nhưng nút 2 bên dưới bị mất cân bằng.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(h) cho ngăn xếp đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `YES` |
| 2 | `#` | `YES` |
| 3 | `-7 # #` | `YES` |
| 4 | `8 4 2 # # # #` | `NO` |
| 5 | `2 1 # # 3 # #` | `YES` |
| 6 | `5 # 6 # 7 # #` | `NO` |
| 7 | `1 2 3 4 # # # # 5 # 6 # #` | `NO` |
