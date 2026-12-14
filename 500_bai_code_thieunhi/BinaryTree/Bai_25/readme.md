# Bài 25. Kiểm tra hai cây có thể biến đổi bằng hoán đổi các nhánh

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

Cho phép đổi con trái và con phải ở bất kỳ nút nào, bao nhiêu lần tùy ý. In YES nếu hai cây có thể trở nên giống nhau cả cấu trúc và giá trị, ngược lại in NO.

**Dữ liệu vào**

Nhập hai cây, mỗi cây một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # # 3 # #
    1 2 # 4 # # 3 # #

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Với hai gốc bằng nhau, chỉ có hai cách ghép hai cây con. Cần xét được cả hai khả năng khi các nút trùng giá trị.

### 2.2. Các bước thực hiện

1. Hai vị trí rỗng thì khớp. Nếu chỉ một vị trí rỗng hoặc giá trị khác nhau thì thất bại.
2. Thử so trái với trái, phải với phải.
3. Nếu chưa khớp thì thử ghép chéo. Mỗi nhánh được quyết định độc lập.

### 2.3. Mô phỏng từng bước

| Cặp nút | Việc cần làm |
| --- | --- |
| 1 và 1 | Giữ hai nhánh |
| 2 và 2 | Đổi 4 từ trái sang phải |
| 3 và 3 | Giữ nguyên lá |

Chỉ cần đổi hai nhánh dưới nút 2, không cần đảo cả cây.

### 2.4. Độ phức tạp

Gọi n, m là số nút của hai cây và h là chiều cao lớn hơn. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O((n + 1)(m + 1)) là cận trên khi có giá trị lặp, mỗi cặp nút cùng độ sâu chỉ có một cặp cha.
- Bộ nhớ phụ O(h) cho đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # # 3 # # / 1 2 # 4 # # 3 # #` | `YES` |
| 2 | `# / #` | `YES` |
| 3 | `# / 1 # #` | `NO` |
| 4 | `1 2 # # 3 # # / 1 3 # # 2 # #` | `YES` |
| 5 | `1 2 # # # / 1 3 # # #` | `NO` |
| 6 | `1 2 3 # # # 2 # # / 1 2 # # 2 # 3 # #` | `YES` |
| 7 | `1 2 # # 3 # # / 1 2 3 # # # #` | `NO` |
