# Tìm số sân ga tối thiểu (Minimum Platforms)

## 1. Yêu cầu bài tập

Cho giờ đến và giờ đi của `n` chuyến tàu. Tìm số sân ga ít nhất để mọi tàu đến đều có chỗ đỗ ngay.

- Mỗi sân ga chỉ phục vụ một tàu tại một thời điểm.
- Nếu hai tàu đến và đi cùng lúc, xử lý tàu đi trước để dùng lại sân ga.
- Nhập `n > 0`, sau đó nhập một dòng giờ đến và một dòng giờ đi theo cùng thứ tự tàu. Dùng dạng `H.MM`, ví dụ `3.05` là 3 giờ 05 phút.
- Mỗi tàu đến và rời ga trong cùng ngày, giờ đi sau giờ đến.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Sắp xếp và dùng hai con trỏ

1. Đổi mỗi mốc giờ thành số phút bằng `hour*60 + minute`.
2. Sắp xếp riêng hai mảng `arrival` và `departure` theo thứ tự tăng dần.
3. Dùng `i` để xét lượt đến tiếp theo và `j` để xét lượt đi tiếp theo. Khởi tạo `i = j = count = result = 0`.
4. Trong khi còn tàu chưa đến, xét hai trường hợp.
   - Nếu `arrival[i] < departure[j]`, tăng `count` và `i` lên 1. Cập nhật `result` nếu `count` lớn hơn.
   - Nếu `arrival[i] >= departure[j]`, giảm `count` đi 1 và tăng `j` lên 1.
5. Trả về `result`. Sau lượt đến cuối cùng, số tàu trong ga chỉ có thể giảm.

### 2.2. Mô phỏng thuật toán

| Giờ | Sự kiện | Tàu trong ga | Số sân ga tối thiểu đến lúc này |
| --- | --- | --- | --- |
| 2.00 | Tàu 1 đến | 1 | 1 |
| 2.10 | Tàu 2 đến | 2 | 2 |
| 2.30 | Tàu 1 đi | 1 | 2 |
| 3.00 | Tàu 3 đến | 2 | 2 |
| 3.20 | Tàu 3 đi | 1 | 2 |
| 3.20 | Tàu 4 đến | 2 | 2 |
| 3.40 | Tàu 2 đi | 1 | 2 |
| 3.50 | Tàu 5 đến | 2 | 2 |
| 4.00 | Tàu 5 đi | 1 | 2 |
| 4.30 | Tàu 4 đi | 0 | 2 |
| 5.00 | Tàu 6 đến | 1 | 2 |

Lúc `2.10`, tàu 1 và tàu 2 cùng ở ga nên cần ít nhất 2 sân ga. Có thể bố trí sân ga 1 cho các tàu 1, 3, 4, 6 và sân ga 2 cho các tàu 2, 5. Vậy 2 sân ga là đủ.

### 2.3. Độ phức tạp

- Thời gian trung bình **O(n log n)** cho việc sắp xếp và **O(n)** cho bước duyệt.
- Bước duyệt dùng **O(1)** bộ nhớ phụ. Bộ nhớ của bước sắp xếp phụ thuộc vào cách cài đặt `qsort`.

## 3. Test case kiểm tra độ chính xác

| Test | Giờ đến | Giờ đi | Số sân ga |
| --- | --- | --- | --- |
| 1 | `2.00 2.10 3.00 3.20 3.50 5.00` | `2.30 3.40 3.20 4.30 4.00 5.20` | 2 |
| 2 | `8.00 8.30` | `8.30 9.00` | 1 |
| 3 | `9.00 9.00 9.00` | `9.10 9.20 9.30` | 3 |
| 4 | `10.00 8.00 9.00` | `11.00 8.30 9.30` | 1 |
| 5 | `3.05` | `3.10` | 1 |