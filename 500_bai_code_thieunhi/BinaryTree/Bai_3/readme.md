# Bài 3. Xóa toàn bộ cây nhị phân

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Xóa cây bằng đệ quy và vòng lặp trên hai bản độc lập. Mỗi dòng in số nút đã giải phóng và EMPTY khi con trỏ gốc đã về NULL.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    6 EMPTY
    6 EMPTY

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đệ quy xóa con trước cha. Với hàng đợi, chỉ giải phóng cha sau khi đã lưu con trỏ tới các con.

### 2.2. Các bước thực hiện

1. Sao chép cây để thử độc lập hai cách.
2. Xóa hậu tự bằng đệ quy, cộng số nút đã xóa.
3. Trên bản sao, duyệt theo tầng và giải phóng từng nút. Đặt con trỏ gốc về NULL.

### 2.3. Mô phỏng từng bước

| Cách | Thứ tự giải phóng | Số nút |
| --- | --- | --- |
| Đệ quy | 4 5 2 6 3 1 | 6 |
| Vòng lặp | 1 2 3 4 5 6 | 6 |

Dùng con trỏ cấp hai để cập nhật được con trỏ gốc trong hàm gọi.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(h) cho lời gọi đệ quy, O(n) cho hàng đợi và bản sao.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `6 EMPTY / 6 EMPTY` |
| 2 | `#` | `0 EMPTY / 0 EMPTY` |
| 3 | `-7 # #` | `1 EMPTY / 1 EMPTY` |
| 4 | `8 4 2 # # # #` | `3 EMPTY / 3 EMPTY` |
| 5 | `2 1 # # 3 # #` | `3 EMPTY / 3 EMPTY` |
| 6 | `5 # 6 # 7 # #` | `3 EMPTY / 3 EMPTY` |
