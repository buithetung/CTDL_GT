# Bài 49. Tìm các cặp có hiệu bằng k với bộ nhớ phụ O(1)

## 1. Yêu cầu bài tập

Cho mảng số nguyên chưa sắp xếp và số nguyên `k ≥ 0`. In mỗi cặp giá trị `(x, y)` thỏa `y - x = k` đúng một lần. Hai số phải đến từ hai vị trí khác nhau. Nếu không có cặp nào, in `Khong co`. Chỉ cần xét `k` đến 4294967295 với kiểu `int` 32 bit. Giải thuật được phép thay đổi mảng đầu vào và chỉ dùng bộ nhớ phụ O(1).

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `k`.

**Ví dụ**

Đầu vào

    8
    1 5 2 2 2 5 5 4
    3

Kết quả

    1 4
    2 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sắp xếp tăng dần bằng Heap Sort dạng lặp. Khi `a[j] - a[i]` quá nhỏ, tăng `j` để tìm số lớn hơn. Khi hiệu quá lớn, tăng `i` để thu hẹp khoảng cách. Nhờ mảng đã sắp xếp, mỗi lần dịch đều loại được một lựa chọn không thể cho đáp án.

### 2.2. Các bước thực hiện

1. Xây dựng heap lớn rồi lần lượt đưa phần tử lớn nhất về cuối vùng chưa sắp xếp.
2. Đặt `i = 0`, `j = 1`. Khi hai con trỏ trùng nhau, tăng `j`.
3. So sánh hiệu với `k` và dịch con trỏ tương ứng.
4. Nếu bằng nhau, in cặp và bỏ qua tất cả bản sao của hai giá trị vừa in. Dừng khi `j = n`.

### 2.3. Mô phỏng từng bước

Mảng sau khi sắp xếp là `[1, 2, 2, 2, 4, 5, 5, 5]`, với `k = 3`.

| i | j | Hiệu | Xử lý |
| --- | --- | --- | --- |
| 0 | 1 | 2 − 1 = 1 | Tăng j |
| 0 | 2 | 2 − 1 = 1 | Tăng j |
| 0 | 3 | 2 − 1 = 1 | Tăng j |
| 0 | 4 | 4 − 1 = 3 | In `1 4`, chuyển đến i = 1, j = 5 |
| 1 | 5 | 5 − 2 = 3 | In `2 5`, bỏ qua các bản sao |

Khi `j = 8`, quá trình tìm kiếm kết thúc.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** để sắp xếp và **O(n)** để quét hai con trỏ.
- Bộ nhớ phụ **O(1)** vì cả Heap Sort và bước tìm cặp đều dùng vòng lặp, không đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 1 5 2 2 2 5 5 4 / 3` | `1 4 / 2 5` |
| 2 | `5 / 4 4 4 7 7 / 0` | `4 4 / 7 7` |
| 3 | `3 / -2 1 4 / 3` | `-2 1 / 1 4` |
| 4 | `1 / 8 / 0` | `Khong co` |
| 5 | `3 / 1 3 7 / 5` | `Khong co` |
| 6 | `2 / -2147483648 2147483647 / 4294967295` | `-2147483648 2147483647` |
| 7 | `6 / 3 1 2 3 2 1 / 1` | `1 2 / 2 3` |
