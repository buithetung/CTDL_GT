# Tìm mảng con có tích lớn nhất (Maximum Product Subarray)

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên với `n > 0`. Tìm tích lớn nhất của một mảng con gồm các phần tử liên tiếp. Mảng con phải có ít nhất một phần tử.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Khởi tạo

Gán cả ba biến bằng `array[0]`.

- `maxEnd` lưu tích lớn nhất của các mảng con kết thúc tại vị trí đang xét.
- `minEnd` lưu tích nhỏ nhất của các mảng con kết thúc tại vị trí đang xét.
- `result` lưu tích lớn nhất tìm được từ đầu đến hiện tại.

### 2.2. Duyệt mảng

Với mỗi phần tử `x = array[i]` từ vị trí `i = 1`, xét ba giá trị.

1. `x` khi bắt đầu mảng con mới tại `i`.
2. `a = maxEnd * x` khi nối `x` vào mảng con có tích lớn nhất kết thúc tại `i-1`.
3. `b = minEnd * x` khi nối `x` vào mảng con có tích nhỏ nhất kết thúc tại `i-1`.

Tính cả `a` và `b` trước khi cập nhật hai biến. Gán giá trị lớn nhất trong ba giá trị cho `maxEnd`, giá trị nhỏ nhất cho `minEnd`. Sau đó cập nhật `result = max(result,maxEnd)`.

### 2.3. Mô phỏng thuật toán

| i | array[i] | maxEnd | minEnd | result |
| --- | --- | --- | --- | --- |
| 0 | -6 | -6 | -6 | -6 |
| 1 | 4 | 4 | -24 | 4 |
| 2 | -5 | 120 | -20 | 120 |
| 3 | 8 | 960 | -160 | 960 |
| 4 | -10 | 1600 | -9600 | 1600 |
| 5 | 0 | 0 | 0 | 1600 |
| 6 | 8 | 8 | 0 | 1600 |

Tại `i = 4`, tích nhỏ nhất ở bước trước là `-160`. Khi nhân với `-10`, ta được `1600`. Mảng con tương ứng là `{4, -5, 8, -10}`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì chỉ duyệt mảng một lần.
- Bộ nhớ phụ **O(1)** vì chỉ dùng một số biến để tính tích.

## 3. Test case kiểm tra độ chính xác

Nhập `n` rồi nhập lần lượt `n` số nguyên. Giả sử mọi tích trung gian đều nằm trong phạm vi của kiểu `long long`.

| Test | Mảng đầu vào | Tích lớn nhất |
| --- | --- | --- |
| 1 | `-6 4 -5 8 -10 0 8` | 1600 |
| 2 | `40 0 -20 -10` | 200 |
| 3 | `-2 0 -1` | 0 |
| 4 | `-5` | -5 |
| 5 | `-2 -3 -4` | 12 |