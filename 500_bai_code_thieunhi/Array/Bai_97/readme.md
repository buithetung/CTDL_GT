# Bài 97. Sắp xếp mảng mà mỗi phần tử lệch tối đa k vị trí

## 1. Yêu cầu bài tập

Cho mảng trong đó mỗi phần tử cách vị trí đúng sau sắp xếp nhiều nhất `k ≥ 0` vị trí. Sắp xếp tăng dần. Chương trình giả sử đầu vào thỏa điều kiện này.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    10
    1 4 5 2 3 7 8 6 10 9
    2

Kết quả

    1 2 3 4 5 6 7 8 9 10

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Phần tử cần ghi ở vị trí i ban đầu phải nằm không xa hơn `i + k`. Do đó chỉ cần giữ tối đa `k + 1` ứng viên chưa xuất trong min-heap. Gốc là số nhỏ nhất có thể ghi ở bước hiện tại.

### 2.2. Các bước thực hiện

1. Đưa `min(n, k + 1)` phần tử đầu vào heap.
2. Ghi gốc vào vị trí đầu ra tiếp theo, thay gốc bằng số chưa đọc kế tiếp và hạ nút.
3. Khi đã đọc hết, lần lượt lấy gốc và giảm kích thước heap.
4. In mảng đã sắp xếp.

### 2.3. Mô phỏng từng bước

| Bước | Tập ứng viên theo giá trị | Số ghi ra | Số thêm vào |
| --- | --- | --- | --- |
| 1 | 1 4 5 | 1 | 2 |
| 2 | 2 4 5 | 2 | 3 |
| 3 | 3 4 5 | 3 | 7 |
| 4 | 4 5 7 | 4 | 8 |
| 5 | 5 7 8 | 5 | 6 |
| 6 | 6 7 8 | 6 | 10 |
| 7 | 7 8 10 | 7 | 9 |
| 8 đến 10 | 8 9 10 | 8 rồi 9 rồi 10 | — |

Với k = 2, mỗi lần chỉ có tối đa ba ứng viên. Bảng liệt kê các giá trị theo thứ tự tăng để dễ đối chiếu, còn trong heap chỉ gốc đảm bảo nhỏ nhất.

### 2.4. Độ phức tạp

- Thời gian **O(n log(h + 1))** với h = min(n, k + 1).
- Bộ nhớ phụ **O(h)** cho heap.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `10 / 1 4 5 2 3 7 8 6 10 9 / 2` | `1 2 3 4 5 6 7 8 9 10` |
| 2 | `3 / 1 2 3 / 0` | `1 2 3` |
| 3 | `4 / 4 3 2 1 / 3` | `1 2 3 4` |
| 4 | `3 / 2 1 2 / 1` | `1 2 2` |
| 5 | `1 / 7 / 100` | `7` |
| 6 | `4 / -1 -3 2 0 / 1` | `-3 -1 0 2` |
