# Đảo ngược từng nhóm m phần tử trong một đoạn của mảng

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên. Trong đoạn `[i, j]`, bắt đầu từ chỉ số `i`, đảo ngược từng nhóm gồm đúng `m` phần tử liên tiếp.

- Chỉ số bắt đầu từ 0 và đoạn xét bao gồm cả hai đầu mút.
- Giữ nguyên các phần tử ngoài đoạn và nhóm cuối nếu không đủ `m` phần tử.
- Điều kiện đầu vào là `0 <= i <= j < n` và `m > 0`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Xác định từng nhóm

1. Tính số phần tử còn lại trong đoạn bằng `j-i+1`.
2. Nếu còn đủ `m` phần tử, gọi `reverse(array,i,i+m-1)` để đảo nhóm hiện tại.
3. Tăng `i` thêm `m` để chuyển sang nhóm kế tiếp. Dừng khi `j-i+1 < m`.

### 2.2. Đảo một nhóm bằng hai con trỏ

Đặt `left` và `right` ở hai đầu nhóm. Trong khi `left < right`, đổi chỗ `array[left]` và `array[right]`, sau đó tăng `left` và giảm `right` mỗi bên một đơn vị.

### 2.3. Mô phỏng thuật toán

Xét mảng `{1, 2, 3, 4, 5, 6, 7, 8, 9, 10}` với `i = 1`, `j = 8`, `m = 3`.

| Bước | Chỉ số | Thao tác | Mảng sau bước này |
| --- | --- | --- | --- |
| 1 | [1, 3] | Đổi 2 với 4 | `1 4 3 2 5 6 7 8 9 10` |
| 2 | [4, 6] | Đổi 5 với 7 | `1 4 3 2 7 6 5 8 9 10` |
| 3 | [7, 8] | Còn 2 phần tử, giữ nguyên | `1 4 3 2 7 6 5 8 9 10` |

Nếu đổi `j` thành `9`, nhóm cuối có đủ ba phần tử `8 9 10` nên được đảo thành `10 9 8`.

### 2.4. Độ phức tạp

- Thời gian **O(j-i+1)** cho đoạn cần xử lý, tối đa **O(n)**.
- Bộ nhớ phụ **O(1)** vì các phần tử được đổi chỗ trực tiếp trong mảng.

## 3. Test case kiểm tra độ chính xác

Nhập `n`, tiếp theo là `n` phần tử, cuối cùng là ba số `i j m` cách nhau bằng dấu cách.

Mỗi test bắt đầu với mảng `{1, 2, 3, 4, 5, 6, 7, 8, 9, 10}`.

| Test | i | j | m | Mảng kết quả |
| --- | --- | --- | --- | --- |
| 1 | 1 | 7 | 3 | `1 4 3 2 7 6 5 8 9 10` |
| 2 | 1 | 8 | 3 | `1 4 3 2 7 6 5 8 9 10` |
| 3 | 1 | 9 | 3 | `1 4 3 2 7 6 5 10 9 8` |
| 4 | 3 | 5 | 3 | `1 2 3 6 5 4 7 8 9 10` |
| 5 | 3 | 4 | 3 | `1 2 3 4 5 6 7 8 9 10` |