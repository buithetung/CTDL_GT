# Sắp xếp mảng bằng một lần đổi chỗ

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên phân biệt, ban đầu được sắp xếp tăng dần. Hai phần tử trong mảng bị đổi chỗ. Hãy tìm và đổi lại hai phần tử đó trong thời gian `O(n)`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Tìm hai vị trí cần đổi

1. Khởi tạo `x = y = -1`.
2. Duyệt từ `i = 1` đến `n-1`. Khi `array[i-1] > array[i]`, ta gặp một cặp giảm.
   - Ở lần đầu tiên, gán `x = i-1`.
   - Mỗi lần gặp cặp giảm, gán `y = i`.
3. Nếu `x != -1`, đổi chỗ `array[x]` và `array[y]` bằng biến tạm `temp`.

### 2.2. Vì sao chỉ cần đổi một lần?

- Nếu hai phần tử bị đổi chỗ nằm cạnh nhau, chỉ có một cặp giảm. Hai chỉ số của cặp này chính là `x` và `y`.
- Nếu chúng nằm cách nhau, phần tử lớn bị đưa sang trái sẽ lớn hơn phần tử ngay sau nó. Phần tử nhỏ bị đưa sang phải sẽ nhỏ hơn phần tử ngay trước nó. Vì vậy, chọn phần tử bên trái của cặp giảm đầu tiên và phần tử bên phải của cặp giảm cuối cùng.

### 2.3. Mô phỏng thuật toán

Xét mảng `{3, 8, 6, 7, 5, 9}` với chỉ số bắt đầu từ 0.

| i | So sánh | x | y |
| --- | --- | --- | --- |
| 1 | 3 < 8 | -1 | -1 |
| 2 | 8 > 6 | 1 | 2 |
| 3 | 6 < 7 | 1 | 2 |
| 4 | 7 > 5 | 1 | 4 |
| 5 | 5 < 9 | 1 | 4 |

Đổi `array[1] = 8` với `array[4] = 5`, ta được `{3, 5, 6, 7, 8, 9}`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì cần so sánh `n-1` cặp phần tử liên tiếp.
- Bộ nhớ phụ **O(1)** vì đổi chỗ trực tiếp trên mảng ban đầu.

## 3. Test case kiểm tra độ chính xác

Nhập `n`, sau đó nhập lần lượt `n` phần tử của mảng.

| Test | Mảng đầu vào | Chỉ số cần đổi | Mảng kết quả |
| --- | --- | --- | --- |
| 1 | `3 8 6 7 5 9` | 1 và 4 | `3 5 6 7 8 9` |
| 2 | `3 5 6 9 8 7` | 3 và 5 | `3 5 6 7 8 9` |
| 3 | `3 5 7 6 8 9` | 2 và 3 | `3 5 6 7 8 9` |
| 4 | `5 2 3 4 1` | 0 và 4 | `1 2 3 4 5` |
| 5 | `1 2 3 4` | Không cần đổi | `1 2 3 4` |