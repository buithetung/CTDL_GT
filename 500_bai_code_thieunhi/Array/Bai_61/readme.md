# Bài 61. Khoảng cách nhỏ nhất giữa hai giá trị trong mảng

## 1. Yêu cầu bài tập

Cho mảng số nguyên và hai giá trị `x`, `y`. Tìm khoảng cách nhỏ nhất giữa hai chỉ số khác nhau chứa `x` và `y` trong một lượt duyệt. In `-1` nếu không có cặp hợp lệ. Nếu `x = y`, cần hai lần xuất hiện của giá trị đó.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `x y`.

**Ví dụ**

Đầu vào

    10
    1 3 5 4 8 2 4 3 6 5
    3 2

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Chỉ giữ các vị trí chứa `x` hoặc `y`. Trong dãy vị trí này, một cặp gần nhất luôn có thể tìm thấy ở hai vị trí liên tiếp. Nếu giữa hai đầu còn một giá trị cần tìm thì có thể thay một đầu để thu ngắn khoảng cách.

### 2.2. Các bước thực hiện

1. Đặt `last = -1` và `best = n`. Khoảng cách hợp lệ lớn nhất chỉ là `n - 1`.
2. Bỏ qua số khác cả `x` lẫn `y`.
3. Nếu vị trí `last` ghép được với `i`, cập nhật `best` bằng khoảng cách nhỏ hơn.
4. Gán `last = i` kể cả khi vừa gặp lại cùng số. Sau vòng lặp, đổi `best = n` thành `-1`.

### 2.3. Mô phỏng từng bước

Với `x = 3` và `y = 2`, chỉ ba vị trí trong mảng cần xử lý. Chỉ số bắt đầu từ 0.

| i | a[i] | last trước khi xét | Khoảng cách | best |
| --- | --- | --- | --- | --- |
| 1 | 3 | −1 | Chưa có cặp | 10 |
| 5 | 2 | 1 | 5 − 1 = 4 | 4 |
| 7 | 3 | 5 | 7 − 5 = 2 | 2 |

Hai phần tử ở chỉ số 5 và 7 cho kết quả nhỏ nhất là 2.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì duyệt mảng một lần.
- Bộ nhớ phụ **O(1)** cho các chỉ số và kết quả.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `10 / 1 3 5 4 8 2 4 3 6 5 / 3 2` | `2` |
| 2 | `10 / 1 3 5 4 8 2 4 3 6 5 / 2 5` | `3` |
| 3 | `4 / 7 7 7 1 / 7 1` | `1` |
| 4 | `3 / 8 2 8 / 8 8` | `2` |
| 5 | `3 / 1 3 4 / 1 9` | `-1` |
| 6 | `1 / 5 / 5 5` | `-1` |
| 7 | `4 / -1 0 1 -1 / -1 1` | `1` |
