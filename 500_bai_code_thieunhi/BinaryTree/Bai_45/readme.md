# Bài 45. In các nút nhìn thấy từ bên phải

**Độ khó** · Trung bình

## 1. Yêu cầu bài tập

In từ trên xuống các nút ngoài cùng bên phải của từng tầng. Cây rỗng in EMPTY.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    1 3 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Duyệt sâu ưu tiên nhánh phải. Nút đầu tiên gặp tại một độ sâu mới là nút nhìn thấy từ phía đó.

### 2.2. Các bước thực hiện

1. Gọi hàm tại gốc với độ sâu 0.
2. Khi độ sâu bằng số tầng đã ghi, thêm nút vào kết quả.
3. Duyệt con phải trước rồi mới duyệt nhánh còn lại.

### 2.3. Mô phỏng từng bước

| Độ sâu | Thứ tự gặp trong tầng | Chọn |
| --- | --- | --- |
| 0 | 1 | 1 |
| 1 | 3 2 | 3 |
| 2 | 6 5 4 | 6 |

Nút 6 được xét trước hai nút 5 và 4 nên là nút nhìn thấy ở tầng cuối.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(h) lần gọi đệ quy và tối đa h giá trị trong mảng kết quả cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `1 3 6` |
| 2 | `#` | `EMPTY` |
| 3 | `-7 # #` | `-7` |
| 4 | `8 4 2 # # # #` | `8 4 2` |
| 5 | `2 1 # # 3 # #` | `2 3` |
| 6 | `5 # 6 # 7 # #` | `5 6 7` |
| 7 | `1 2 # # 3 4 # # #` | `1 3 4` |
