# Bài 23. Kiểm tra cấu trúc đối xứng của cây nhị phân

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Kiểm tra hai cây con của gốc có hình dạng đối xứng qua trục giữa hay không. Chỉ xét vị trí các nút, có thể khác giá trị. In YES hoặc NO.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 # 5 # # 3 6 # # #

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

So sánh chéo hai nhánh. Hai nút có thể nằm đối xứng khi cả hai đều tồn tại hoặc cùng rỗng.

### 2.2. Các bước thực hiện

1. Cây rỗng luôn đối xứng.
2. Nếu chỉ một trong hai vị trí rỗng, trả về sai.
3. So con trái bên này với con phải bên kia và ngược lại.

### 2.3. Mô phỏng từng bước

| Vị trí bên trái | Vị trí bên phải | Kết quả |
| --- | --- | --- |
| 2 | 3 | Đều có |
| Trái của 2 | Phải của 3 | Cùng rỗng |
| Phải của 2 là 5 | Trái của 3 là 6 | Đều có |

Hai nút 5 và 6 có giá trị khác nhau nhưng đều là lá ở hai vị trí đối xứng.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(h) cho đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 # 5 # # 3 6 # # #` | `YES` |
| 2 | `#` | `YES` |
| 3 | `2 # #` | `YES` |
| 4 | `1 2 # # #` | `NO` |
| 5 | `1 2 3 # # # 2 3 # # #` | `NO` |
| 6 | `1 2 # # 3 # #` | `YES` |
