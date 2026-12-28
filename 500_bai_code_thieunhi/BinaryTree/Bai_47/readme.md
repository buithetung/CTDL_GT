# Bài 47. Tìm số nút lớn nhất trên cùng một tầng

**Độ khó** · Dễ

## 1. Yêu cầu bài tập

In số nút thật nhiều nhất trong một tầng. Bỏ qua các vị trí trống. Cây rỗng có độ rộng bằng 0.

**Dữ liệu vào**

Nhập một cây trên một dòng. Viết theo thứ tự **gốc, cây trái, cây phải**, dùng `#` cho từng nhánh rỗng. Ví dụ `2 1 # # 3 # #` là cây gốc 2 có con trái 1, con phải 3. Mỗi cây có tối đa 1000 nút, giá trị nguyên từ -10^9 đến 10^9.

**Ví dụ**

Đầu vào

    1 2 4 # # 5 # # 3 # 6 # #

Kết quả

    3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi chốt ranh giới tầng, hiệu giữa chỉ số cuối và chỉ số đầu chính là số nút trong tầng đó.

### 2.2. Các bước thực hiện

1. Bắt đầu với hàng đợi chứa gốc nếu có.
2. Lưu `end = tail`. So sánh `end - head` với kết quả lớn nhất.
3. Xử lý hết các nút trước end và đưa con của chúng vào hàng đợi.

### 2.3. Mô phỏng từng bước

| Tầng | Số nút | Lớn nhất |
| --- | --- | --- |
| 1 | 1 | 1 |
| 2 | 2 | 2 |
| 3 | 3 | 3 |

Độ rộng là 3 vì tầng cuối có ba nút hiện diện.

### 2.4. Độ phức tạp

Gọi n là số nút, h là chiều cao tính theo số tầng. Phân tích dưới đây xét phần giải thuật sau khi đọc cây.

- Thời gian O(n).
- Bộ nhớ phụ O(n) cho mảng hàng đợi, cấp sẵn MAX ô.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `1 2 4 # # 5 # # 3 # 6 # #` | `3` |
| 2 | `#` | `0` |
| 3 | `-7 # #` | `1` |
| 4 | `8 4 2 # # # #` | `1` |
| 5 | `2 1 # # 3 # #` | `2` |
| 6 | `5 # 6 # 7 # #` | `1` |
