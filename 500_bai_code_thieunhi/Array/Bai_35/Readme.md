# Tính lượng nước mưa giữ lại giữa các cột

## 1. Yêu cầu bài tập

Cho mảng `array` gồm `n` số nguyên không âm biểu diễn chiều cao của các cột.
Mỗi cột rộng 1 đơn vị. Tính tổng lượng nước tối đa có thể giữ lại sau khi mưa.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Cách tính lượng nước tại một cột

Gọi `L` và `R` lần lượt là chiều cao lớn nhất từ đầu mảng đến `i` và từ `i` đến cuối mảng. Cả hai đoạn đều tính cả cột `i`.

Nước sẽ tràn qua phía thấp hơn nên lượng nước tại cột `i` bằng `min(L, R) - array[i]`.

### 2.2. Sử dụng hai con trỏ (Two Pointers)

1. Khởi tạo `left = 0`, `right = n-1`, `maxLeft = maxRight = water = 0`.
2. Khi `left <= right`, cập nhật `maxLeft` và `maxRight` bằng chiều cao lớn nhất đã gặp từ mỗi đầu.
3. Nếu `maxLeft <= maxRight`, cộng `maxLeft - array[left]` vào `water` rồi tăng `left` lên 1.
4. Ngược lại, cộng `maxRight - array[right]` vào `water` rồi giảm `right` đi 1.
5. Lặp lại từ bước 2 cho đến khi hai con trỏ đi qua nhau. Trả về `water`.

### 2.3. Ví dụ minh họa

| Chỉ số | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Chiều cao | 7 | 0 | 4 | 2 | 5 | 0 | 6 | 4 | 0 | 5 |
| Lớn nhất bên trái | 7 | 7 | 7 | 7 | 7 | 7 | 7 | 7 | 7 | 7 |
| Lớn nhất bên phải | 7 | 6 | 6 | 6 | 6 | 6 | 6 | 5 | 5 | 5 |
| Nước giữ lại | 0 | 6 | 2 | 4 | 1 | 6 | 0 | 1 | 5 | 0 |

Tổng lượng nước giữ lại là `6 + 2 + 4 + 1 + 6 + 1 + 5 = 25` đơn vị.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì mỗi lượt xử lý xong một cột.
- Bộ nhớ phụ **O(1)** vì không cần tạo mảng phụ.

## 3. Test case kiểm tra độ chính xác

Nhập `n` rồi nhập chiều cao các cột từ trái sang phải.

| Test | n | Chiều cao các cột | Lượng nước |
| --- | --- | --- | --- |
| 1 | 10 | `7 0 4 2 5 0 6 4 0 5` | 25 |
| 2 | 3 | `3 0 2` | 2 |
| 3 | 5 | `4 1 0 2 4` | 9 |
| 4 | 4 | `1 2 3 4` | 0 |
| 5 | 1 | `7` | 0 |