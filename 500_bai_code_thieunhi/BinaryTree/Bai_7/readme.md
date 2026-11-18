# Bài 7. Duyệt cây theo từng tầng

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

In mỗi tầng trên một dòng, từ gốc xuống dưới, trong từng tầng đi từ trái sang phải. Cây rỗng in EMPTY.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    1
    2 3
    4 5 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Hàng đợi đưa các nút được phát hiện trước ra trước. Lưu `end` ở đầu mỗi lượt để phân biệt hai tầng liên tiếp.

### 2.2. Các bước thực hiện

1. Đưa gốc vào hàng đợi.
2. Ghi nhớ vị trí cuối tầng, in các nút đến vị trí đó.
3. Thêm con trái trước con phải, xuống dòng khi hết tầng.

### 2.3. Mô phỏng từng bước

| Tầng | Nút lấy ra | Nút đưa vào |
| --- | --- | --- |
| 1 | 1 | 2 3 |
| 2 | 2 3 | 4 5 6 |
| 3 | 4 5 6 | Không |

Nút 3 chỉ có con phải là 6 nên dòng cuối có ba số.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(n) cho mảng hàng đợi, cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `1 / 2 3 / 4 5 6` |
| 2 | `#` | `EMPTY` |
| 3 | `-7 # #` | `-7` |
| 4 | `8 4 2 # # # #` | `8 / 4 / 2` |
| 5 | `2 1 # # 3 # #` | `2 / 1 3` |
| 6 | `5 # 6 # 7 # #` | `5 / 6 / 7` |
