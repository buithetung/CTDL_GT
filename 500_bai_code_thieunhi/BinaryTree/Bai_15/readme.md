# Bài 15. Kiểm tra cây nhị phân hoàn chỉnh

**Độ khó** · Trung bình

## 1. Yêu cầu bài tập

In YES nếu mọi tầng trừ tầng cuối đều đầy và các nút tầng cuối được xếp sát trái. Cây rỗng được coi là hoàn chỉnh. Các trường hợp khác in NO.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    NO

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trong thứ tự theo tầng, khi đã gặp một vị trí con bị thiếu thì không được gặp thêm nút thật nào phía sau.

### 2.2. Các bước thực hiện

1. Đặt `gap = 0`.
2. Xét lần lượt con trái và con phải của từng nút. Gặp ô trống thì bật gap.
3. Nếu có con thật khi gap đã bật, trả về 0. Duyệt hết thì trả về 1.

### 2.3. Mô phỏng từng bước

| Nút cha | Hai con | Kết luận |
| --- | --- | --- |
| 1 | 2 và 3 | Đủ |
| 2 | 4 và 5 | Đủ |
| 3 | Trống và 6 | Có nút sau ô trống |

Con phải 6 đứng sau một vị trí con trái rỗng nên cây không hoàn chỉnh.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(n) cho mảng hàng đợi, cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `NO` |
| 2 | `#` | `YES` |
| 3 | `-7 # #` | `YES` |
| 4 | `8 4 2 # # # #` | `NO` |
| 5 | `2 1 # # 3 # #` | `YES` |
| 6 | `5 # 6 # 7 # #` | `NO` |
| 7 | `1 2 4 # # # 3 # #` | `YES` |
| 8 | `1 2 # # 3 4 # # #` | `NO` |
