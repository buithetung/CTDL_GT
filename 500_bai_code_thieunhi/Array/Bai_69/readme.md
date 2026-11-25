# Bài 69. Đếm số cách tạo tổng đích bằng phép cộng và trừ

## 1. Yêu cầu bài tập

Cho mảng số nguyên và tổng đích `target`. Với mỗi vị trí, chọn một trong ba thao tác là bỏ qua, cộng hoặc trừ phần tử đó. Đếm số cách đạt tổng đích. Hai cách khác nhau nếu có ít nhất một vị trí được xử lý khác nhau.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `target`.

**Ví dụ**

Đầu vào

    4
    5 3 -6 2
    6

Kết quả

    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đặt `F(i, sum)` là số cách xử lý từ chỉ số `i` trở đi khi tổng hiện tại là `sum`. Vì ba lựa chọn loại trừ nhau, ta cộng số cách của ba nhánh. Chỉ kiểm tra đích sau khi xử lý đủ phần tử. Nếu dừng ngay khi đạt đích, ta có thể bỏ sót các nhánh về sau có tổng thay đổi bằng 0.

### 2.2. Các bước thực hiện

1. Bắt đầu với `i = 0`, `sum = 0`.
2. Khi `i == n`, trả về 1 nếu `sum == target`, ngược lại trả về 0.
3. Ở mỗi bước, gọi tiếp với `i + 1` và ba tổng `sum`, `sum + a[i]`, `sum - a[i]`.
4. Cộng ba số cách. Dùng `unsigned long long` và kiểm tra giới hạn trước phép cộng.
5. In kết quả. Nếu đích là 0, cách bỏ qua mọi phần tử cũng được tính. Với số 0, ba thao tác vẫn được tính riêng.

### 2.3. Mô phỏng từng bước

Với `[5, 3, -6, 2]`, đích là 6. Bảng ghi tổng sau mỗi vị trí trên bốn nhánh thành công. Dấu chấm biểu thị bỏ qua.

| Thao tác lần lượt | Sau 5 | Sau 3 | Sau −6 | Sau 2 |
| --- | --- | --- | --- | --- |
| `· · − ·` | 0 | 0 | 6 | 6 |
| `+ + · −` | 5 | 8 | 8 | 6 |
| `+ − − −` | 5 | 2 | 8 | 6 |
| `− + − +` | −5 | −2 | 4 | 6 |

Chẳng hạn, dòng thứ ba tương ứng `5 - 3 - (-6) - 2 = 6`. Có 4 cách trong 81 chuỗi thao tác.

### 2.4. Độ phức tạp

- Thời gian **O(3ⁿ)** do mỗi phần tử tạo ba nhánh. Nên thử với n nhỏ, chẳng hạn n ≤ 14.
- Bộ nhớ phụ **O(n)** cho ngăn xếp đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 5 3 -6 2 / 6` | `4` |
| 2 | `4 / 5 3 -6 2 / 4` | `4` |
| 3 | `2 / 1 2 / 0` | `1` |
| 4 | `2 / 0 0 / 0` | `9` |
| 5 | `2 / 1 1 / 0` | `3` |
| 6 | `3 / 1 2 3 / 10` | `0` |
| 7 | `1 / -2147483648 / 2147483648` | `1` |