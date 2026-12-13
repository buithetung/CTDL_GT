# Bài 113. Sắp xếp theo thứ tự của mảng thứ hai

## 1. Yêu cầu bài tập

In các số của A theo thứ tự ưu tiên trong B. Các số còn lại in tăng dần.

**Dữ liệu vào**

Nhập `n m` với `n > 0`, `m >= 0`, tiếp theo là `n` số của A và `m` số của B.

**Ví dụ**

Đầu vào

    6 2
    2 3 1 5 3 4
    3 2

Kết quả

    3 3 2 1 4 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đọc từng số ưu tiên, in toàn bộ lần xuất hiện của nó và dồn các số còn lại về đầu A.

### 2.2. Các bước thực hiện

1. Đặt `left = n`.
2. Với mỗi giá trị của B, duyệt phần chưa in và cập nhật `left`.
3. Sắp xếp phần còn lại rồi in.

### 2.3. Mô phỏng từng bước

| Ưu tiên | Đã in | Còn lại |
| --- | --- | --- |
| 3 | 3 3 | 2 1 5 4 |
| 2 | 3 3 2 | 1 5 4 |
| Hết B | 3 3 2 1 4 5 | Rỗng |

Nếu B lặp lại một số, số đó đã được lấy ra ở lượt đầu.

### 2.4. Độ phức tạp

- Thời gian trung bình O(nm + n log n).
- Bộ nhớ phụ O(1) ngoài mảng A và bộ nhớ của `qsort`.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 2 / 2 3 1 5 3 4 / 3 2` | `3 3 2 1 4 5` |
| 2 | `2 0 / 4 1` | `1 4` |
| 3 | `1 1 / 3 / 5` | `3` |
| 4 | `3 2 / 1 2 1 / 2 2` | `2 1 1` |
| 5 | `3 2 / -1 4 2 / 4 2` | `4 2 -1` |
