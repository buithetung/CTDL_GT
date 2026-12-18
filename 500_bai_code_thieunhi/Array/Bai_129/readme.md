# Bài 129. Tổng lớn nhất của đoạn con bằng chia để trị

## 1. Yêu cầu bài tập

Tìm tổng lớn nhất của một đoạn con liên tiếp, có ít nhất một phần tử.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    4 -1 2 3 -6

Kết quả

    8

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đoạn tối ưu nằm trọn bên trái, trọn bên phải hoặc đi qua điểm chia.

### 2.2. Các bước thực hiện

1. Đoạn một phần tử trả về chính nó.
2. Tìm hậu tố tốt nhất bên trái và tiền tố tốt nhất bên phải.
3. So sánh tổng hai phần trên với hai kết quả đệ quy.

### 2.3. Mô phỏng từng bước

| Trường hợp | Đoạn | Tổng |
| --- | --- | --- |
| Trái | 4 -1 2 | 5 |
| Phải | 3 | 3 |
| Qua giữa | 4 -1 2 3 | 8 |

Khởi tạo bằng phần tử thật để xử lý được cả mảng toàn số âm.

### 2.4. Độ phức tạp

- Thời gian O(n log n).
- Bộ nhớ phụ O(log n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 4 -1 2 3 -6` | `8` |
| 2 | `3 / -5 -2 -8` | `-2` |
| 3 | `1 / 3` | `3` |
| 4 | `2 / 0 0` | `0` |
| 5 | `6 / -5 1 3 -8 4 2` | `6` |
