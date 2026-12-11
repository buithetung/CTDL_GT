# Bài 24. Tạo cây gương bằng đệ quy và vòng lặp

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Đổi chỗ hai nhánh tại mọi nút. In hai dòng cùng định dạng với đầu vào, lần lượt là kết quả đệ quy và kết quả lặp. Bài này cũng thực hiện yêu cầu đảo cây của bài 44.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    1 3 6 # # # 2 5 # # 4 # #
    1 3 6 # # # 2 5 # # 4 # #

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi nút cần đổi đúng một lần hai con trỏ con. Có thể làm theo hậu tự hoặc theo tầng.

### 2.2. Các bước thực hiện

1. Tạo bản sao độc lập để so hai cách.
2. Với đệ quy, xử lý hai con rồi đổi chỗ hai nhánh.
3. Với hàng đợi, đổi hai nhánh trước rồi thêm các con vào hàng. In cả hai cây.

### 2.3. Mô phỏng từng bước

| Nút | Hai con ban đầu | Sau khi đảo |
| --- | --- | --- |
| 2 | 4 và 5 | 5 và 4 |
| 3 | Rỗng và 6 | 6 và rỗng |
| 1 | 2 và 3 | 3 và 2 |

Nhánh phải ban đầu của 3 trở thành nhánh trái. Nút 3 cũng chuyển sang bên trái của gốc.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n) cho mỗi cách.
- Bộ nhớ phụ O(h) cho đệ quy, O(n) cho hàng đợi và bản sao dùng để so sánh.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `1 3 6 # # # 2 5 # # 4 # # / 1 3 6 # # # 2 5 # # 4 # #` |
| 2 | `#` | `# / #` |
| 3 | `-7 # #` | `-7 # # / -7 # #` |
| 4 | `8 4 2 # # # #` | `8 # 4 # 2 # # / 8 # 4 # 2 # #` |
| 5 | `2 1 # # 3 # #` | `2 3 # # 1 # # / 2 3 # # 1 # #` |
| 6 | `5 # 6 # 7 # #` | `5 6 7 # # # # / 5 6 7 # # # #` |
