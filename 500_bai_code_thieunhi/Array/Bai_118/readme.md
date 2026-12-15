# Bài 118. Tìm kiếm nội suy

## 1. Yêu cầu bài tập

Cho mảng tăng dần có các phần tử phân biệt. Tìm chỉ số của `k` tính từ 0, in `-1` nếu không có.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    7
    1 3 5 7 9 11 13
    11

Kết quả

    5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Ước lượng vị trí dựa trên tỉ lệ khoảng cách từ khóa đến giá trị ở hai đầu.

### 2.2. Các bước thực hiện

1. Loại khóa nằm ngoài miền giá trị.
2. Xử lý riêng khi hai đầu bằng nhau để tránh chia cho 0.
3. Nội suy vị trí rồi thu hẹp đoạn theo kết quả so sánh.

### 2.3. Mô phỏng từng bước

| Đoạn | Tỉ lệ | Vị trí |
| --- | --- | --- |
| [0,6] | (11 - 1)/(13 - 1) | 5 |

Dữ liệu cách đều nên lần ước lượng đầu đã trúng 11.

### 2.4. Độ phức tạp

- Thời gian trung bình O(log log n) khi dữ liệu phân bố đều, xấu nhất O(n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 1 3 5 7 9 11 13 / 11` | `5` |
| 2 | `3 / -2 0 3 / -2` | `0` |
| 3 | `3 / 1 2 3 / 4` | `-1` |
| 4 | `1 / 3 / 3` | `0` |
| 5 | `3 / 1 4 9 / 2` | `-1` |
| 6 | `4 / -5 -1 2 6 / 6` | `3` |
