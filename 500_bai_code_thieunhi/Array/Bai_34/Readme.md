# Tìm lợi nhuận lớn nhất khi mua bán cổ phiếu nhiều lần

## 1. Yêu cầu bài tập

Cho mảng `array` gồm giá cổ phiếu trong `n` ngày.
Hãy in các ngày mua, ngày bán và tổng lợi nhuận lớn nhất.

- Không giới hạn số lần giao dịch.
- Chỉ được giữ tối đa một cổ phiếu tại mỗi thời điểm.
- Phải bán cổ phiếu đang giữ trước khi mua tiếp.
- Nếu không có giao dịch sinh lời, lợi nhuận bằng 0.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Thuật toán tham lam (Greedy)

1. Khởi tạo `i = 0` và `profit = 0`.
2. Bỏ qua những ngày mà giá ngày sau thấp hơn hoặc bằng giá hiện tại.
3. Nếu đã đến ngày cuối thì dừng. Nếu giá sắp tăng, lưu `buy = i`.
4. Đi tiếp khi giá ngày sau cao hơn hoặc bằng giá hiện tại. Khi giá sắp giảm hoặc đã đến ngày cuối, lưu `sell = i`.
5. Cộng `array[sell] - array[buy]` vào `profit`. In ngày mua và ngày bán bằng `buy+1` và `sell+1`.
6. Lặp lại từ bước 2 cho đến khi hết mảng.

### 2.2. Ví dụ minh họa

Với `array = {1, 5, 2, 3, 7, 6, 4, 5}`

| Ngày mua | Giá mua | Ngày bán | Giá bán | Lợi nhuận |
| --- | --- | --- | --- | --- |
| 1 | 1 | 2 | 5 | 4 |
| 3 | 2 | 5 | 7 | 5 |
| 7 | 4 | 8 | 5 | 1 |

Tổng lợi nhuận lớn nhất là `4 + 5 + 1 = 10`.

### 2.3. Độ phức tạp

- Thời gian **O(n)** vì chỉ số `i` chỉ di chuyển về phía trước.
- Bộ nhớ phụ **O(1)** vì thuật toán chỉ dùng thêm một số biến.

## 3. Test case kiểm tra độ chính xác

Nhập `n` rồi nhập giá cổ phiếu theo thứ tự từng ngày. Ngày được đánh số từ 1.

| Test | Giá cổ phiếu | Ngày mua → ngày bán | Tổng lợi nhuận |
| --- | --- | --- | --- |
| 1 | `1 5 2 3 7 6 4 5` | 1 → 2, 3 → 5, 7 → 8 | 10 |
| 2 | `10 8 6 5 4 2` | Không giao dịch | 0 |
| 3 | `1 2 3 4 5` | 1 → 5 | 4 |
| 4 | `2 2 5 5 8` | 2 → 5 | 6 |
| 5 | `7` | Không giao dịch | 0 |