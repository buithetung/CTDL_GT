# Bài 27. In mọi đường đi từ gốc đến lá

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

In mỗi đường đi từ gốc đến một lá trên một dòng. Duyệt nhánh trái trước. Cây rỗng in EMPTY.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    1 2 4
    1 2 5
    1 3 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mảng path lưu các nút trên đường đang xét. Truyền độ dài theo giá trị nên khi quay lại, nhánh sau có thể ghi đè phần đuôi.

### 2.2. Các bước thực hiện

1. Ghi nút hiện tại vào cuối đường đi.
2. Nếu cả hai con đều rỗng thì in ngay đường này.
3. Gọi lần lượt hai nhánh với độ dài vừa tăng.

### 2.3. Mô phỏng từng bước

| Lá | Phần chung với đường trước | Dòng in |
| --- | --- | --- |
| 4 | Không | 1 2 4 |
| 5 | 1 2 | 1 2 5 |
| 6 | 1 | 1 3 6 |

Nút 3 có một con phải nên chưa phải lá. Đường cuối kết thúc tại 6.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n + L), L là tổng số giá trị được in.
- Bộ nhớ phụ O(h) cho ngăn xếp và đường đi, mảng cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `1 2 4 / 1 2 5 / 1 3 6` |
| 2 | `#` | `EMPTY` |
| 3 | `-7 # #` | `-7` |
| 4 | `8 4 2 # # # #` | `8 4 2` |
| 5 | `2 1 # # 3 # #` | `2 1 / 2 3` |
| 6 | `5 # 6 # 7 # #` | `5 6 7` |
