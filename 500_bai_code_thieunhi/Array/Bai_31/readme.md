# Ghép các phần tử của mảng thành số lớn nhất

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên không âm. Hãy sắp xếp và ghép các phần tử để tạo thành số lớn nhất có thể.

- Sử dụng mỗi phần tử đúng một lần.
- Giữ nguyên thứ tự các chữ số bên trong mỗi phần tử.
- Nếu mảng chỉ gồm các số 0, in ra `0`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. So sánh hai cách ghép

Với hai số `x` và `y`, dùng `sprintf` để tạo hai chuỗi `xy` và `yx`.
Hai chuỗi có cùng độ dài nên chỉ cần so sánh từ trái sang phải đến chữ số đầu tiên khác nhau.

- Nếu `xy > yx`, đặt `x` trước `y`.
- Nếu `xy < yx`, đặt `y` trước `x`.
- Nếu `xy == yx`, giữ nguyên thứ tự.

Ví dụ, với `x = 7` và `y = 75`, ta có `775 > 757` nên đặt `7` trước `75`.

### 2.2. Sắp xếp chèn (Insertion Sort)

1. Coi phần tử đầu tiên đã được sắp xếp.
2. Duyệt `i` từ `1` đến `n-1`, lưu `x = array[i]` và đặt `j = i-1`.
3. Khi `j >= 0` và `x` nên đứng trước `array[j]`, dịch `array[j]` sang phải rồi giảm `j` đi 1.
4. Chèn `x` vào vị trí `j+1`.
5. Sau khi sắp xếp, in liền các phần tử. Nếu phần tử đầu bằng 0 thì mọi phần tử đều bằng 0.

### 2.3. Ví dụ minh họa

Với mảng `{10, 68, 75, 7, 21, 12}`

| Bước | Số được chèn | Phần mảng đã sắp xếp |
| --- | --- | --- |
| 1 | 68 | `68, 10` |
| 2 | 75 | `75, 68, 10` |
| 3 | 7 | `7, 75, 68, 10` |
| 4 | 21 | `7, 75, 68, 21, 10` |
| 5 | 12 | `7, 75, 68, 21, 12, 10` |

Số lớn nhất thu được là `77568211210`.

### 2.4. Độ phức tạp

Với mỗi phần tử thuộc kiểu `int` 32 bit, số chữ số cần so sánh được giới hạn.

- Thời gian tốt nhất **O(n)**, xấu nhất **O(n²)**.
- Bộ nhớ phụ **O(1)**.

## 3. Test case kiểm tra độ chính xác

Nhập `n` rồi nhập lần lượt các phần tử của mảng.

| Test | n | Mảng | Số lớn nhất |
| --- | --- | --- | --- |
| 1 | 6 | `10 68 75 7 21 12` | `77568211210` |
| 2 | 5 | `3 30 34 5 9` | `9534330` |
| 3 | 2 | `121 12` | `12121` |
| 4 | 3 | `0 0 0` | `0` |
| 5 | 4 | `10 0 2 0` | `21000` |