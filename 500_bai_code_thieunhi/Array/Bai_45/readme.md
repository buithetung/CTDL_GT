# Tìm hoán vị nghịch đảo của mảng

## 1. Yêu cầu bài tập

Cho mảng `A` gồm `n` số nguyên phân biệt từ `0` đến `n-1`. Với mỗi giá trị `v`, hãy lưu vào vị trí `v` chỉ số ban đầu của giá trị đó.

Gọi `B` là kết quả cần tìm, ta có `B[A[i]] = i`. Chương trình ghi kết quả trực tiếp vào `A` trong thời gian `O(n)` và dùng `O(1)` bộ nhớ phụ.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Lưu cả giá trị cũ và chỉ số mới trong một ô

Vì giá trị cũ luôn nhỏ hơn `n`, ta có thể cộng thêm một bội của `n` mà vẫn lấy lại giá trị cũ bằng phép chia lấy dư.

Ở mỗi vị trí `i`, thực hiện lần lượt các bước sau.

1. Lấy giá trị ban đầu bằng `pos = array[i] % n`.
2. Nếu `array[pos] >= n`, vị trí này đã được ghi trước đó. Hai phần tử trùng nhau nên không tồn tại hoán vị nghịch đảo.
3. Cập nhật `array[pos] += (i+1)*n`.

Dùng `i+1` để ngay cả khi `i = 0`, ô đã ghi cũng có giá trị ít nhất bằng `n`.

### 2.2. Lấy kết quả

Sau lượt duyệt đầu, mỗi ô có dạng `giá trị cũ + (chỉ số mới + 1)*n`.

Duyệt mảng lần nữa và dùng phép chia nguyên `array[i] = array[i]/n - 1` để lấy chỉ số cần tìm.

### 2.3. Mô phỏng thuật toán

Với `A = {1, 3, 4, 2, 0}` và `n = 5`, các chỉ số bắt đầu từ 0.

| i | pos | Phép cập nhật | Mảng sau khi cập nhật |
| --- | --- | --- | --- |
| 0 | 1 | 3 + 1 × 5 = 8 | `1 8 4 2 0` |
| 1 | 3 | 2 + 2 × 5 = 12 | `1 8 4 12 0` |
| 2 | 4 | 0 + 3 × 5 = 15 | `1 8 4 12 15` |
| 3 | 2 | 4 + 4 × 5 = 24 | `1 8 24 12 15` |
| 4 | 0 | 1 + 5 × 5 = 26 | `26 8 24 12 15` |

Chia nguyên từng phần tử cho 5 rồi trừ 1, ta được `{4, 0, 3, 1, 2}`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì thuật toán duyệt mảng hai lần.
- Bộ nhớ phụ **O(1)** vì chỉ sử dụng một số biến ngoài mảng đầu vào.

## 3. Test case kiểm tra độ chính xác

Nhập `n > 0`, sau đó nhập lần lượt `n` phần tử của mảng.

| Test | Mảng đầu vào | Kết quả |
| --- | --- | --- |
| 1 | `1 3 4 2 0` | `4 0 3 1 2` |
| 2 | `2 0 1` | `1 2 0` |
| 3 | `0 1 2 3` | `0 1 2 3` |
| 4 | `0` | `0` |
| 5 | `1 1 0` | Phần tử trùng nhau |
| 6 | `0 3 1` | Giá trị ngoài phạm vi |