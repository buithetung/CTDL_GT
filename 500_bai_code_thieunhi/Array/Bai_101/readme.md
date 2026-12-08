# Bài 101. Trộn m danh sách đã sắp xếp, mỗi danh sách có n phần tử

## 1. Yêu cầu bài tập

Trộn `m` dãy không giảm, mỗi dãy dài `n`, thành một dãy không giảm. Giữ lại cả các giá trị trùng nhau.

**Dữ liệu vào**

Nhập `m n` đều dương, sau đó nhập `m` dòng, mỗi dòng có `n` số nguyên đã sắp xếp.

**Ví dụ**

Đầu vào

    2 3
    1 4 7
    2 3 6

Kết quả

    1 2 3 4 6 7

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Phần tử nhỏ nhất còn lại luôn đứng đầu một trong các dãy. Dùng min heap lưu chỉ số dãy để tìm phần tử đó.

### 2.2. Các bước thực hiện

1. Đặt con trỏ ở đầu mỗi dãy và dựng heap.
2. In giá trị ở gốc rồi dịch con trỏ của dãy vừa chọn.
3. Loại dãy đã hết, chỉnh lại heap và lặp đến khi heap rỗng.

### 2.3. Mô phỏng từng bước

| Đầu các dãy | In ra |
| --- | --- |
| 1 và 2 | 1 |
| 4 và 2 | 2 |
| 4 và 3 | 3 |
| 4 và 6 | 4 |
| 7 và 6 | 6 |
| 7 | 7 |

Mỗi phần tử được in đúng một lần.

### 2.4. Độ phức tạp

- Thời gian O(mn log(m + 1)).
- Bộ nhớ phụ O(m) ngoài dữ liệu đầu vào.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `2 3 / 1 4 7 / 2 3 6` | `1 2 3 4 6 7` |
| 2 | `1 1 / 4` | `4` |
| 3 | `3 1 / 2 / -3 / 0` | `-3 0 2` |
| 4 | `2 2 / 1 1 / 1 3` | `1 1 1 3` |
| 5 | `1 3 / -2 -1 7` | `-2 -1 7` |
