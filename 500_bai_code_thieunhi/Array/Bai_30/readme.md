# Tìm độ dài mảng con ngắn nhất có tổng lớn hơn k

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên dương và một số nguyên `k`.
Tìm độ dài nhỏ nhất của một đoạn liên tiếp, không rỗng, có tổng lớn hơn `k`.

- Đoạn có tổng bằng `k` không thỏa mãn.
- Nếu không có đoạn phù hợp, in `Khong tim thay mang con.`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Sử dụng cửa sổ trượt (Sliding Window)

1. Khởi tạo `start = 0`, `sum = 0` và `min = 0`. Giá trị `min = 0` nghĩa là chưa tìm thấy đoạn phù hợp.
2. Duyệt `i` từ `0` đến `n-1`, cộng `array[i]` vào `sum`.
3. Khi đoạn còn phần tử và `sum > k`, lặp lại các thao tác sau.
   - Tính độ dài đoạn hiện tại bằng `i-start+1`.
   - Cập nhật `min` nếu đây là đoạn hợp lệ đầu tiên hoặc ngắn hơn đoạn đã lưu.
   - Trừ `array[start]` khỏi `sum` rồi tăng `start` lên 1.
4. Sau khi duyệt hết mảng, trả về `min`.

Vì các phần tử đều dương, bỏ phần tử bên trái luôn làm tổng giảm.
Khi tổng đã nhỏ hơn hoặc bằng `k`, cần mở rộng đoạn sang phải.

### 2.2. Ví dụ minh họa

Với `array = {1, 2, 3, 4, 5, 6, 7, 8}` và `k = 20`, các đoạn hợp lệ lần lượt là

| Mảng con | Tổng | Độ dài nhỏ nhất đã tìm được |
| --- | --- | --- |
| `{1, 2, 3, 4, 5, 6}` | 21 | 6 |
| `{2, 3, 4, 5, 6, 7}` | 27 | 6 |
| `{3, 4, 5, 6, 7}` | 25 | 5 |
| `{4, 5, 6, 7}` | 22 | 4 |
| `{5, 6, 7, 8}` | 26 | 4 |
| `{6, 7, 8}` | 21 | 3 |

Đoạn ngắn nhất là `{6, 7, 8}`, có độ dài `3`.

### 2.3. Độ phức tạp

- Thời gian **O(n)** vì mỗi phần tử được thêm vào và loại khỏi cửa sổ tối đa một lần.
- Bộ nhớ phụ **O(1)** vì thuật toán chỉ dùng thêm các biến lưu tổng, chỉ số và độ dài.

## 3. Test case kiểm tra độ chính xác

Nhập lần lượt `n = 8`, mảng `1 2 3 4 5 6 7 8` và giá trị `k`.

| Test | k | Một đoạn ngắn nhất | Output |
| --- | --- | --- | --- |
| 1 | 20 | `{6, 7, 8}` | `Do dai nho nhat: 3` |
| 2 | 7 | `{8}` | `Do dai nho nhat: 1` |
| 3 | 21 | `{4, 5, 6, 7}` | `Do dai nho nhat: 4` |
| 4 | 40 | Không có | `Khong tim thay mang con.` |
| 5 | 36 | Không có | `Khong tim thay mang con.` |