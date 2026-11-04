# Bài 2. Tính chiều cao cây nhị phân

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

In chiều cao theo số nút trên đường dài nhất từ gốc đến lá. Dòng đầu dùng đệ quy, dòng thứ hai dùng BFS. Cây rỗng cao 0.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    3
    3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đệ quy lấy chiều cao lớn hơn của hai nhánh rồi cộng 1. BFS đếm số tầng đã xử lý.

### 2.2. Các bước thực hiện

1. Cây rỗng trả về 0.
2. Tính chiều cao hai nhánh từ dưới lên.
3. Với BFS, chốt cuối hàng đợi trước từng tầng để các nút con được tính ở lượt sau.

### 2.3. Mô phỏng từng bước

| Tầng | Nút trong tầng | Chiều cao đã đếm |
| --- | --- | --- |
| 1 | 1 | 1 |
| 2 | 2 3 | 2 |
| 3 | 4 5 6 | 3 |

Đường 1 → 2 → 4 gồm ba nút, khớp với ba tầng BFS.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n) cho mỗi cách.
- Bộ nhớ phụ O(h) khi đệ quy và O(n) cho mảng hàng đợi.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `3 / 3` |
| 2 | `#` | `0 / 0` |
| 3 | `-7 # #` | `1 / 1` |
| 4 | `8 4 2 # # # #` | `3 / 3` |
| 5 | `2 1 # # 3 # #` | `2 / 2` |
| 6 | `5 # 6 # 7 # #` | `3 / 3` |
