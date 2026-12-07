# Bài 100. Tìm khoảng nhỏ nhất chứa ít nhất một số từ mỗi danh sách

## 1. Yêu cầu bài tập

Tìm khoảng đóng `[L, R]` có độ rộng `R - L` nhỏ nhất sao cho mỗi danh sách có ít nhất một phần tử thuộc khoảng. Khi hòa, chọn L nhỏ nhất. In hai đầu mút hoặc `Khong co` nếu có một danh sách rỗng.

**Dữ liệu vào**

Dòng đầu nhập số danh sách `m > 0`. Mỗi dòng sau bắt đầu bằng độ dài, tiếp theo là các số nguyên theo thứ tự không giảm. Danh sách rỗng chỉ ghi `0`.

**Ví dụ**

Đầu vào

    4
    5 3 6 8 10 15
    3 1 5 12
    4 4 8 15 16
    2 2 6

Kết quả

    4 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Giữ một đại diện từ mỗi danh sách. Gốc min-heap là đầu trái, còn `high` là đầu phải. Nếu giữ nguyên số nhỏ nhất và chỉ dịch các dãy khác sang phải, đầu phải không thể giảm. Vì vậy muốn thu hẹp khoảng, phải dịch dãy đang chứa số nhỏ nhất.

### 2.2. Các bước thực hiện

1. Kiểm tra các danh sách rỗng trước khi đọc phần tử đầu. Dựng heap và tìm `high`.
2. Xét khoảng từ giá trị gốc đến `high`, cập nhật đáp án theo độ rộng rồi theo đầu trái.
3. Nếu độ rộng là 0 thì dừng. Nếu không, dịch dãy chứa số nhỏ nhất sang phải một bước.
4. Khi dãy này hết, không thể tăng đầu trái mà vẫn có đủ đại diện. Nếu còn phần tử, cập nhật `high`, hạ gốc và lặp lại.

### 2.3. Mô phỏng từng bước

| Đại diện theo thứ tự A, B, C, D | Khoảng xét | Độ rộng | Khoảng tốt nhất |
| --- | --- | --- | --- |
| 3, 1, 4, 2 | [1, 4] | 3 | [1, 4] |
| 3, 5, 4, 2 | [2, 5] | 3 | [1, 4] |
| 3, 5, 4, 6 | [3, 6] | 3 | [1, 4] |
| 6, 5, 4, 6 | [4, 6] | 2 | [4, 6] |
| 6, 5, 8, 6 | [5, 8] | 3 | [4, 6] |
| 6, 12, 8, 6 | [6, 12] | 6 | [4, 6] |

Khoảng `[4, 6]` chứa 6 của A, 5 của B, 4 của C và 6 của D. Ở bước cuối, gốc heap trỏ tới số 6 của D. D đã hết phần tử nên thuật toán dừng và in `4 6`.

### 2.4. Độ phức tạp

- Thời gian **O(m + N log(m + 1))** với N là tổng số phần tử. Mỗi lần thay gốc tốn tối đa O(log(m + 1)).
- Bộ nhớ phụ **O(m)** cho heap và các vị trí hiện tại, ngoài O(N) để lưu dữ liệu đầu vào.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 5 3 6 8 10 15 / 3 1 5 12 / 4 4 8 15 16 / 2 2 6` | `4 6` |
| 2 | `3 / 2 1 3 / 2 3 7 / 1 3` | `3 3` |
| 3 | `2 / 0 / 2 1 2` | `Khong co` |
| 4 | `1 / 3 -5 6 8` | `-5 -5` |
| 5 | `2 / 2 1 5 / 2 2 6` | `1 2` |
| 6 | `2 / 1 -2147483648 / 1 2147483647` | `-2147483648 2147483647` |
