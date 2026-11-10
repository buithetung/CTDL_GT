# Bài 4. Duyệt cây theo thứ tự trung tự (Inorder)

**Độ khó** · Trung bình

## 1. Yêu cầu bài tập

In thứ tự trung tự (Inorder) bằng đệ quy ở dòng đầu và bằng vòng lặp ở dòng sau. Mỗi dòng của cây rỗng ghi EMPTY.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    4 2 5 1 3 6
    4 2 5 1 3 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Duyệt trái, ghi gốc rồi duyệt phải. Ngăn xếp giữ các nút đang chờ nhánh trái hoàn thành.

### 2.2. Các bước thực hiện

1. Đi hết bên trái và đẩy các nút vào ngăn xếp.
2. Lấy nút trên cùng và ghi giá trị.
3. Chuyển sang cây con phải và lặp lại.

### 2.3. Mô phỏng từng bước

| Phần | Kết quả |
| --- | --- |
| Nhánh trái | 4 2 5 |
| Gốc | 1 |
| Nhánh phải | 3 6 |

Gốc 1 nằm giữa kết quả của hai cây con.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n) cho mỗi cách.
- Bộ nhớ phụ O(h) vị trí ngăn xếp được dùng và O(n) cho kết quả, các mảng cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `4 2 5 1 3 6 / 4 2 5 1 3 6` |
| 2 | `#` | `EMPTY / EMPTY` |
| 3 | `-7 # #` | `-7 / -7` |
| 4 | `8 4 2 # # # #` | `2 4 8 / 2 4 8` |
| 5 | `2 1 # # 3 # #` | `1 2 3 / 1 2 3` |
| 6 | `5 # 6 # 7 # #` | `5 6 7 / 5 6 7` |
