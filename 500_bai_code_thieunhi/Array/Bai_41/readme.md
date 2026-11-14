# Khôi phục mảng ban đầu từ tổng từng cặp phần tử

## 1. Yêu cầu bài tập

Cho mảng `B` gồm `m` tổng của các cặp phần tử trong mảng số nguyên `A`. Tìm lại mảng `A` có `n` phần tử.

Mỗi cặp chỉ số `i < j` xuất hiện đúng một lần. Với mỗi `i` từ `0` đến `n-2`, lần lượt lấy `j` từ `i+1` đến `n-1`. Giữ nguyên thứ tự các tổng, kể cả khi có giá trị trùng nhau.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Xác định số phần tử của mảng ban đầu

Có `m = n*(n-1)/2` cặp chỉ số. Bắt đầu từ `n = 2`, tăng `n` đến khi số cặp bằng hoặc vượt `m`.

- Nếu số cặp vượt `m`, dữ liệu không hợp lệ.
- Nếu `m = 1`, chỉ biết `A[0] + A[1] = B[0]`. Có nhiều nghiệm nên chương trình chọn `{0, B[0]}`.

### 2.2. Tìm phần tử đầu tiên khi n ≥ 3

Có `n-1` tổng đầu tiên chứa `A[0]`, chiếm các vị trí từ `0` đến `n-2`. Tổng tiếp theo nằm tại vị trí `n-1`.

- `B[0] = A[0] + A[1]`
- `B[1] = A[0] + A[2]`
- `B[n-1] = A[1] + A[2]`

Cộng hai đẳng thức đầu rồi trừ đẳng thức cuối, ta được `2*A[0] = B[0] + B[1] - B[n-1]`.

Nếu vế phải lẻ thì không có nghiệm nguyên.

### 2.3. Khôi phục và kiểm tra mảng

1. Tính `A[0] = (B[0] + B[1] - B[n-1])/2`.
2. Với `i` từ `1` đến `n-1`, tính `A[i] = B[i-1] - A[0]`.
3. Đọc lần lượt các tổng còn lại và kiểm tra từng cặp tương ứng. Nếu tất cả đều khớp, in mảng `A`.

### 2.4. Mô phỏng thuật toán

Với `B = {3, 4, 5, 5, 6, 7}`, ta có `m = 6` nên `n = 4`.

| Phần tử | Phép tính | Kết quả |
| --- | --- | --- |
| A[0] | (3 + 4 - 5) / 2 | 1 |
| A[1] | 3 - 1 | 2 |
| A[2] | 4 - 1 | 3 |
| A[3] | 5 - 1 | 4 |

Hai tổng còn lại đều khớp vì `2 + 4 = 6` và `3 + 4 = 7`.

Vậy `A = {1, 2, 3, 4}`.

### 2.5. Độ phức tạp

- Khôi phục mảng mất **O(n)** thời gian.
- Đọc và kiểm tra toàn bộ dữ liệu mất **O(m) = O(n²)** thời gian.
- Bộ nhớ **O(n)** vì chỉ lưu mảng kết quả và tối đa `n` tổng đầu tiên.

## 3. Test case kiểm tra độ chính xác

Nhập số lượng tổng `m > 0`, sau đó nhập `m` tổng nguyên thuộc phạm vi kiểu `int`.

| Test | m | Mảng B | Kết quả |
| --- | --- | --- | --- |
| 1 | 6 | `3 4 5 5 6 7` | `{1, 2, 3, 4}` |
| 2 | 10 | `3 4 5 6 5 6 7 7 8 9` | `{1, 2, 3, 4, 5}` |
| 3 | 1 | `3` | `{0, 3}` |
| 4 | 3 | `3 4 5` | `{1, 2, 3}` |
| 5 | 3 | `1 1 1` | Không có nghiệm nguyên |
| 6 | 6 | `3 4 5 5 6 8` | Tổng cuối không khớp |