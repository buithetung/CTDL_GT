# Tìm bộ ba có tổng cho trước (3SUM)

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên và tổng `target`. Kiểm tra xem có thể chọn ba phần tử ở ba vị trí khác nhau sao cho tổng bằng `target` hay không.

Chương trình in mỗi bộ ba giá trị thỏa mãn đúng một lần. Các giá trị có thể bằng nhau nếu chúng nằm ở những vị trí khác nhau.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Sắp xếp và sử dụng hai con trỏ

1. Sắp xếp mảng tăng dần bằng `qsort`.
2. Duyệt `i` từ `0` đến `n-3`. Bỏ qua `array[i]` nếu giá trị này đã được dùng làm phần tử đầu tiên.
3. Cố định `array[i]`, đặt `left = i+1` và `right = n-1`.
4. Khi `left < right`, tính `sum = array[i] + array[left] + array[right]`.
   - Nếu `sum < target`, tăng `left` vì ngay cả phần tử lớn nhất còn lại cũng chưa đủ để đạt tổng cần tìm với `array[left]`.
   - Nếu `sum > target`, giảm `right` vì ngay cả phần tử nhỏ nhất còn lại cũng làm tổng vượt mục tiêu khi ghép với `array[right]`.
   - Nếu `sum == target`, in bộ ba và dịch hai con trỏ qua các giá trị trùng vừa dùng.
5. Nếu không tìm được bộ ba nào, in thông báo không có kết quả.

### 2.2. Mô phỏng thuật toán

Với mảng `{2, 7, 4, 0, 9, 5, 1, 3}` và `target = 6`, sau khi sắp xếp ta được `{0, 1, 2, 3, 4, 5, 7, 9}`.

Cố định `array[0] = 0`. Các chỉ số bắt đầu từ 0.

| left | right | Phép tính | Xử lý |
| --- | --- | --- | --- |
| 1 | 7 | 0 + 1 + 9 = 10 | Giảm right |
| 1 | 6 | 0 + 1 + 7 = 8 | Giảm right |
| 1 | 5 | 0 + 1 + 5 = 6 | In `{0, 1, 5}` |
| 2 | 4 | 0 + 2 + 4 = 6 | In `{0, 2, 4}` |

Khi `left = right = 3`, dừng lượt này.

Cố định `array[1] = 1`, ta tìm thêm `{1, 2, 3}`. Các lượt sau không có thêm kết quả.

### 2.3. Độ phức tạp

- Thời gian **O(n²)** vì với mỗi `i`, hai con trỏ chỉ di chuyển về phía nhau tối đa `n-1` bước.
- Bước tìm bộ ba dùng **O(1)** bộ nhớ phụ. Bộ nhớ của bước sắp xếp phụ thuộc vào cách cài đặt `qsort`.

## 3. Test case kiểm tra độ chính xác

Nhập `n > 0`, tiếp theo là `n` số nguyên và cuối cùng là `target`.

| Test | Mảng đầu vào | target | Kết quả |
| --- | --- | --- | --- |
| 1 | `2 7 4 0 9 5 1 3` | 6 | `{0, 1, 5}`, `{0, 2, 4}`, `{1, 2, 3}` |
| 2 | `-1 0 1 2 -1 -4` | 0 | `{-1, -1, 2}`, `{-1, 0, 1}` |
| 3 | `2 2 2 2` | 6 | `{2, 2, 2}` |
| 4 | `1 2 3 4` | 12 | Không tồn tại |
| 5 | `1 2` | 4 | Không tồn tại |