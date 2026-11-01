# Bài 1. Kiểm tra hai cây nhị phân giống nhau

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Hai cây giống nhau khi cùng cấu trúc và cùng giá trị ở từng vị trí. In YES hoặc NO trên hai dòng, lần lượt bằng đệ quy và vòng lặp.

**Dữ liệu vào**

Nhập hai cây, mỗi cây một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    2 1 # # 3 # #
    2 1 # # 3 # #

Kết quả

    YES
    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Xét hai nút cùng vị trí. Nếu chỉ một nút rỗng hoặc giá trị khác nhau, có thể dừng ngay.

### 2.2. Các bước thực hiện

1. So sánh hai gốc.
2. Ghép trái với trái và phải với phải.
3. Bản lặp dùng ngăn xếp chứa từng cặp nút. Hết cặp mà chưa gặp sai khác thì hai cây giống nhau.

### 2.3. Mô phỏng từng bước

| Vị trí | Cây A | Cây B | Kết luận |
| --- | --- | --- | --- |
| Gốc | 2 | 2 | Khớp |
| Trái | 1 | 1 | Khớp |
| Phải | 3 | 3 | Khớp |

Các con của 1 và 3 đều rỗng ở cả hai cây nên cả hai cách in YES.

### 2.4. Độ phức tạp

Gọi n, m là số nút của hai cây và h là chiều cao lớn hơn. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(min(n, m) + 1).
- Bộ nhớ phụ O(h) cho các cặp đang chờ hoặc lời gọi đệ quy, bản lặp dành sẵn MAX + 1 ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `2 1 # # 3 # # / 2 1 # # 3 # #` | `YES / YES` |
| 2 | `# / #` | `YES / YES` |
| 3 | `1 # # / #` | `NO / NO` |
| 4 | `1 2 # # # / 1 # 2 # #` | `NO / NO` |
| 5 | `3 # # / 4 # #` | `NO / NO` |
| 6 | `1 2 4 # # 5 # # 3 # 6 # # / 1 2 4 # # 5 # # 3 # 6 # #` | `YES / YES` |
