# Bài 53. Tìm hai phần tử xuất hiện số lần lẻ

## 1. Yêu cầu bài tập

Cho mảng số nguyên có đúng hai giá trị khác nhau xuất hiện số lần lẻ. Các giá trị còn lại đều xuất hiện số lần chẵn. In hai số cần tìm theo thứ tự tăng dần, không tạo mảng phụ. Chương trình giả sử dữ liệu thỏa điều kiện này.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    10
    4 3 6 2 4 2 3 4 3 3

Kết quả

    4 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Gọi hai số cần tìm là `x` và `y`. XOR cả mảng thu được `diff = x ^ y` vì các giá trị có tần suất chẵn triệt tiêu. Mỗi bit 1 trong `diff` đánh dấu một vị trí mà `x` và `y` khác nhau. Dùng một bit như vậy để tách chúng vào hai nhóm.

### 2.2. Các bước thực hiện

1. Duyệt lần đầu, tính XOR của tất cả các số.
2. Lấy bit 1 thấp nhất bằng `mask = diff & (0u - diff)`. Dùng kiểu không dấu để phép trừ vẫn xác định khi chỉ bit cao nhất bằng 1.
3. Duyệt lần hai. Nếu `a[i] & mask` khác 0, XOR vào `x`. Nếu bằng 0, XOR vào `y`.
4. In kết quả theo thứ tự tăng dần.

### 2.3. Mô phỏng từng bước

Với `[4, 3, 6, 2, 4, 2, 3, 4, 3, 3]`, sau lượt đầu ta có `diff = 4 ^ 6 = 2`. Dạng nhị phân của 2 là `0010` nên `mask = 2`.

| Nhóm | Các phần tử theo thứ tự duyệt | Kết quả XOR |
| --- | --- | --- |
| Bit được chọn bằng 1 | 3, 6, 2, 2, 3, 3, 3 | 6 |
| Bit được chọn bằng 0 | 4, 4, 4 | 4 |

Trong nhóm thứ nhất, bốn số 3 và hai số 2 triệt tiêu. Trong nhóm thứ hai, ba số 4 cho kết quả 4. Chương trình in `4 6`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** với hai lượt duyệt.
- Bộ nhớ phụ **O(1)**. Hai nhóm chỉ cần hai biến tích lũy XOR.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `10 / 4 3 6 2 4 2 3 4 3 3` | `4 6` |
| 2 | `2 / 5 9` | `5 9` |
| 3 | `4 / 0 -2 3 3` | `-2 0` |
| 4 | `6 / 7 7 7 8 8 9` | `7 9` |
| 5 | `4 / -5 -1 -5 -3` | `-3 -1` |
| 6 | `2 / 0 -2147483648` | `-2147483648 0` |