# Bài 98. Trộn nhiều danh sách đã sắp xếp có độ dài khác nhau

## 1. Yêu cầu bài tập

Trộn m danh sách đã sắp xếp thành một dãy không giảm. Giữ đủ mọi bản sao và bỏ qua danh sách rỗng. In `Rong` nếu tất cả danh sách đều rỗng.

**Dữ liệu vào**

Dòng đầu nhập số danh sách `m > 0`. Mỗi dòng sau bắt đầu bằng độ dài, tiếp theo là các số nguyên theo thứ tự không giảm. Danh sách rỗng chỉ ghi `0`.

**Ví dụ**

Đầu vào

    3
    2 1 4
    3 2 5 7
    1 3

Kết quả

    1 2 3 4 5 7

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi danh sách chỉ cần đưa phần tử chưa in đầu tiên ra so sánh. Những phần tử sau nó không nhỏ hơn nó. Min-heap lưu mã danh sách, nên khi lấy được số nhỏ nhất ta cũng biết cần dịch con trỏ nào.

### 2.2. Các bước thực hiện

1. Đặt vị trí đọc của từng danh sách bằng 0. Đưa mã các danh sách khác rỗng vào heap.
2. Dựng min-heap theo giá trị hiện tại của các danh sách.
3. Ghi nhận giá trị ở gốc và tăng vị trí đọc của danh sách đó. Nếu đã hết, đưa mã cuối heap lên thay gốc và giảm kích thước.
4. Hạ gốc, in giá trị vừa lấy và tiếp tục đến khi heap rỗng.

### 2.3. Mô phỏng từng bước

| Bước | Các đầu dãy theo thứ tự A, B, C | Lấy ra | Dãy cần dịch |
| --- | --- | --- | --- |
| 1 | 1, 2, 3 | 1 | A |
| 2 | 4, 2, 3 | 2 | B |
| 3 | 4, 5, 3 | 3 | C hết |
| 4 | 4, 5, — | 4 | A hết |
| 5 | —, 5, — | 5 | B |
| 6 | —, 7, — | 7 | B hết |

Các dãy `[1, 4]`, `[2, 5, 7]`, `[3]` cho kết quả `1 2 3 4 5 7`. Heap chỉ chứa tối đa ba mã danh sách.

### 2.4. Độ phức tạp

- Thời gian **O(m + N log(m + 1))** với N là tổng số phần tử. Mỗi lần thay gốc tốn tối đa O(log(m + 1)).
- Bộ nhớ phụ **O(m)** cho heap và các vị trí hiện tại, ngoài O(N) để lưu dữ liệu đầu vào.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 2 1 4 / 3 2 5 7 / 1 3` | `1 2 3 4 5 7` |
| 2 | `4 / 4 10 20 30 40 / 3 15 25 35 / 5 27 29 37 48 93 / 2 32 33` | `10 15 20 25 27 29 30 32 33 35 37 40 48 93` |
| 3 | `2 / 0 / 0` | `Rong` |
| 4 | `3 / 0 / 2 -1 4 / 3 -2 4 5` | `-2 -1 4 4 5` |
| 5 | `1 / 2 8 8` | `8 8` |
| 6 | `3 / 1 2 / 1 2 / 1 2` | `2 2 2` |
