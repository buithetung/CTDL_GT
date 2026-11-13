# Tìm dãy con tăng dài nhất (LIS)

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên. Tìm độ dài và in ra một dãy con tăng nghiêm ngặt dài nhất.

- Các phần tử được chọn phải giữ nguyên thứ tự trong mảng gốc, có thể bỏ qua phần tử ở giữa.
- Mỗi phần tử sau phải lớn hơn phần tử trước.
- Nếu có nhiều đáp án, chỉ cần in một dãy.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Tìm kiếm nhị phân

- `length` lưu độ dài lớn nhất đã tìm được.
- `tail[j]` lưu chỉ số của phần tử kết thúc nhỏ nhất trong các dãy con tăng có độ dài `j+1` đã xét.
- `prev[i]` lưu chỉ số phần tử đứng trước `array[i]` trong dãy con được chọn, hoặc `-1` nếu đây là phần tử đầu tiên.

1. Khởi tạo `length = 0` và duyệt mảng từ trái sang phải.
2. Với mỗi `array[i]`, tìm vị trí đầu tiên `pos` sao cho `array[tail[pos]] >= array[i]`. Nếu không có, đặt `pos = length`.
3. Nếu `pos > 0`, gán `prev[i] = tail[pos-1]`. Ngược lại, gán `prev[i] = -1`.
4. Gán `tail[pos] = i`. Nếu `pos == length`, tăng `length` lên 1.

### 2.2. Truy vết kết quả

Các giá trị cuối trong bảng có thể đến từ những dãy con khác nhau.

Bắt đầu từ `tail[length-1]`, lần theo `prev` và ghi các chỉ số từ cuối về đầu vào lại mảng `tail`.

Sau đó in các phần tử tương ứng theo thứ tự từ trái sang phải.

### 2.3. Độ phức tạp

- Thời gian **O(n log n)** vì mỗi phần tử cần một lần tìm kiếm nhị phân.
- Bộ nhớ phụ **O(n)** cho hai mảng `tail` và `prev`.

## 3. Test case kiểm tra độ chính xác

Nhập `n` rồi nhập lần lượt các phần tử của mảng.

| Test | Mảng | Một dãy con tăng dài nhất | Độ dài |
| --- | --- | --- | --- |
| 1 | `0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15` | `0 2 6 9 11 15` | 6 |
| 2 | `2 5 6 1` | `2 5 6` | 3 |
| 3 | `1 2 2 3` | `1 2 3` | 3 |
| 4 | `5 4 3 2 1` | `1` | 1 |
| 5 | `-3 -1 0 4` | `-3 -1 0 4` | 4 |