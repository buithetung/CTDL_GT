# Bài 34. In các nút ở hai đầu mỗi tầng

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Mỗi dòng in nút ngoài cùng bên trái và bên phải của một tầng. Nếu chỉ có một nút thì in một lần. Cây rỗng in EMPTY.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    1
    2 3
    4 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi vừa bắt đầu xử lý một tầng, đầu và cuối hàng đợi là hai nút cần in.

### 2.2. Các bước thực hiện

1. Bắt đầu với hàng đợi chứa gốc nếu có.
2. Lưu `end = tail`. In đầu tầng và in thêm cuối tầng nếu có ít nhất hai nút.
3. Xử lý hết các nút trước end và đưa con của chúng vào hàng đợi.

### 2.3. Mô phỏng từng bước

| Tầng | Các nút | In ra |
| --- | --- | --- |
| 1 | 1 | 1 |
| 2 | 2 3 | 2 3 |
| 3 | 4 5 6 | 4 6 |

Ở tầng 3, nút 5 nằm giữa nên không được in.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(n) cho mảng hàng đợi, cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `1 / 2 3 / 4 6` |
| 2 | `#` | `EMPTY` |
| 3 | `-7 # #` | `-7` |
| 4 | `8 4 2 # # # #` | `8 / 4 / 2` |
| 5 | `2 1 # # 3 # #` | `2 / 1 3` |
| 6 | `5 # 6 # 7 # #` | `5 / 6 / 7` |
