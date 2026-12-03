# Bài 89. Xếp lịch công việc có hạn chót để tối đa hóa lợi nhuận

## 1. Yêu cầu bài tập

Mỗi công việc chiếm một đơn vị thời gian. Mỗi khung giờ chỉ nhận một việc và phải hoàn thành trước hoặc đúng hạn. In tổng lợi nhuận lớn nhất, sau đó in các dòng `giờ hoàn thành` và `mã việc`. Cả hai bắt đầu từ 1.

**Dữ liệu vào**

Nhập số công việc `n > 0` và n dòng gồm `deadline profit`.

**Ví dụ**

Đầu vào

    5
    2 100
    1 19
    2 25
    1 27
    3 15

Kết quả

    142
    1 4
    2 1
    3 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Ưu tiên việc sinh lời cao rồi đặt vào giờ trống muộn nhất có thể. Việc dời một công việc về sau mà vẫn đúng hạn sẽ giữ chỗ sớm cho các công việc có hạn chặt hơn. Không cần quá n khung giờ cho n công việc.

### 2.2. Các bước thực hiện

1. Đánh số công việc theo thứ tự nhập. Sắp xếp lợi nhuận giảm dần, nếu bằng nhau chọn mã nhỏ trước.
2. Tìm ngược từ `min(deadline, n)` đến giờ 1 để tìm ô trống.
3. Khi còn chỗ, ghi mã việc và cộng lợi nhuận. Bỏ qua việc hết hạn hoặc không sinh lời.
4. In tổng và các ô đã dùng từ sớm đến muộn.

### 2.3. Mô phỏng từng bước

| Mã việc | Hạn | Lãi | Giờ được chọn | Tổng |
| --- | --- | --- | --- | --- |
| 1 | 2 | 100 | 2 | 100 |
| 4 | 1 | 27 | 1 | 127 |
| 3 | 2 | 25 | Hết chỗ | 127 |
| 2 | 1 | 19 | Hết chỗ | 127 |
| 5 | 3 | 15 | 3 | 142 |

Làm việc 4 ở giờ 1, việc 1 ở giờ 2 và việc 5 ở giờ 3. Tổng bằng `27 + 100 + 15 = 142`.

### 2.4. Độ phức tạp

- Thời gian **O(n²)** trong trường hợp phải dò ngược nhiều ô cho mỗi việc, với bước sắp xếp O(n log n).
- Bộ nhớ phụ **O(n)** cho lịch.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 2 100 / 1 19 / 2 25 / 1 27 / 3 15` | `142 / 1 4 / 2 1 / 3 5` |
| 2 | `2 / 1 7 / 1 7` | `7 / 1 1` |
| 3 | `3 / 0 9 / 2 -4 / 1 0` | `0` |
| 4 | `1 / 10 12` | `12 / 1 1` |
| 5 | `3 / 3 6 / 1 9 / 2 8` | `23 / 1 2 / 2 3 / 3 1` |
| 6 | `10 / 9 15 / 2 2 / 5 18 / 7 1 / 4 25 / 2 20 / 5 8 / 7 10 / 4 12 / 3 5` | `109 / 1 7 / 2 6 / 3 9 / 4 5 / 5 3 / 6 4 / 7 8 / 9 1` |
