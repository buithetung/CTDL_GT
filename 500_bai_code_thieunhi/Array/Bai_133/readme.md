# Bài 133. Tối đa hóa biểu thức với bốn chỉ số

## 1. Yêu cầu bài tập

Tìm giá trị lớn nhất của `a[l] - a[k] + a[j] - a[i]` với `i < j < k < l`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    3 7 1 9

Kết quả

    12

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đọc biểu thức theo thứ tự chỉ số tăng, ta có bốn dấu lần lượt là trừ, cộng, trừ, cộng.

### 2.2. Các bước thực hiện

1. Lưu bốn giá trị tốt nhất ứng với một đến bốn số hạng.
2. Với mỗi x, cập nhật từ trạng thái bốn số hạng về một số hạng.
3. Khởi tạo từng trạng thái khi đủ phần tử để tránh chọn giá trị 0 giả.

### 2.3. Mô phỏng từng bước

| x | Một | Hai | Ba | Bốn |
| --- | --- | --- | --- | --- |
| 3 | -3 | – | – | – |
| 7 | -3 | 4 | – | – |
| 1 | -1 | 4 | 3 | – |
| 9 | -1 | 8 | 3 | 12 |

Giá trị đạt được là `9 - 1 + 7 - 3 = 12`.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 3 7 1 9` | `12` |
| 2 | `4 / 9 8 7 6` | `-2` |
| 3 | `4 / 1 1 1 1` | `0` |
| 4 | `3 / 1 2 3` | `Khong du phan tu` |
| 5 | `5 / -2 1 0 -4 8` | `15` |
