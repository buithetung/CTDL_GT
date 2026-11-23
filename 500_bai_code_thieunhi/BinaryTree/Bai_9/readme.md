# Bài 9. Duyệt ngược từ tầng cuối lên gốc

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

In các nút từ tầng sâu nhất lên gốc trên một dòng. Trong mỗi tầng giữ thứ tự trái sang phải. Cây rỗng in EMPTY.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    4 5 6 2 3 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đảo cả dãy BFS sẽ đảo luôn thứ tự trong mỗi tầng. Vì thế khi duyệt, ta đưa con phải vào trước con trái.

### 2.2. Các bước thực hiện

1. Lưu gốc vào hàng đợi.
2. Duyệt từ trên xuống, mỗi tầng từ phải qua trái.
3. Đọc ngược các phần tử đã lưu.

### 2.3. Mô phỏng từng bước

| Tầng | Ghi vào hàng đợi | Đọc ngược trong tầng |
| --- | --- | --- |
| 1 | 1 | 1 |
| 2 | 3 2 | 2 3 |
| 3 | 6 5 4 | 4 5 6 |

Ghép cột cuối từ dưới lên được `4 5 6 2 3 1`.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(n) cho mảng hàng đợi, cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `4 5 6 2 3 1` |
| 2 | `#` | `EMPTY` |
| 3 | `-7 # #` | `-7` |
| 4 | `8 4 2 # # # #` | `2 4 8` |
| 5 | `2 1 # # 3 # #` | `1 3 2` |
| 6 | `5 # 6 # 7 # #` | `7 6 5` |
