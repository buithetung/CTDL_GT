# Bài 140. Độ dài dãy con tăng giảm xen kẽ dài nhất

## 1. Yêu cầu bài tập

Tìm độ dài dãy con có các hiệu liên tiếp khác 0 và trái dấu xen kẽ. Có thể bỏ qua phần tử nhưng phải giữ thứ tự.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    1 7 4 9 2 5

Kết quả

    6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Theo dõi hai độ dài theo hướng của bước cuối. Khi tiếp tục tăng, có thể thay đỉnh hiện tại bằng đỉnh cao hơn mà vẫn giữ độ dài. Khi giảm thì làm tương tự với đáy.

### 2.2. Các bước thực hiện

1. Khởi tạo hai độ dài là 1.
2. Gặp bước tăng, cập nhật `up = down + 1`. Gặp bước giảm, cập nhật `down = up + 1`.
3. Bỏ qua hai số bằng nhau rồi lấy giá trị lớn hơn.

### 2.3. Mô phỏng từng bước

| Giá trị | up | down |
| --- | --- | --- |
| 1 | 1 | 1 |
| 7 | 2 | 1 |
| 4 | 2 | 3 |
| 9 | 4 | 3 |
| 2 | 4 | 5 |
| 5 | 6 | 5 |

Cả dãy đã tăng giảm xen kẽ nên kết quả là 6.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 7 4 9 2 5` | `6` |
| 2 | `4 / 1 2 3 4` | `2` |
| 3 | `3 / 2 2 2` | `1` |
| 4 | `1 / 1` | `1` |
| 5 | `5 / 4 2 2 3 1` | `4` |
