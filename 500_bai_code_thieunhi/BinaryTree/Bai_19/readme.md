# Bài 19. Kiểm tra tính chất cây tổng

**Độ khó** · Trung bình

## 1. Yêu cầu bài tập

In YES khi mọi nút không phải lá có giá trị bằng tổng tất cả các nút trong hai cây con. Cây rỗng và lá đều thỏa mãn. In NO nếu có nút vi phạm.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    26 10 4 # # 6 # # 3 # 3 # #

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Kiểm tra từ dưới lên và trả tổng cả cây con, nhờ vậy mỗi nút chỉ cần xét một lần.

### 2.2. Các bước thực hiện

1. Cây rỗng đóng góp 0, lá đóng góp chính giá trị của nó.
2. Kiểm tra giá trị nút trong với tổng hai nhánh.
3. Ghi nhớ mọi vi phạm và trả tổng gồm cả nút đang xét.

### 2.3. Mô phỏng từng bước

| Nút | Tổng trái | Tổng phải | Kết quả |
| --- | --- | --- | --- |
| 10 | 4 | 6 | Đúng |
| 3 bên phải gốc | 0 | 3 | Đúng |
| 26 | 20 | 6 | Đúng |

Gốc 26 bằng tổng 20 và 6 của cả hai cây con. Chỉ cộng hai con trực tiếp sẽ được 13 và cho kết luận sai.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(h) cho đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `26 10 4 # # 6 # # 3 # 3 # #` | `YES` |
| 2 | `#` | `YES` |
| 3 | `-7 # #` | `YES` |
| 4 | `3 1 # # 2 # #` | `YES` |
| 5 | `4 1 # # 2 # #` | `NO` |
| 6 | `6 4 2 # # # #` | `NO` |
| 7 | `-1 -3 # # 2 # #` | `YES` |
