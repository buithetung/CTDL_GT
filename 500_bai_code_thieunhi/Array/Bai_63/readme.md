# Bài 63. Tìm các cặp đối xứng trong dãy cặp số

## 1. Yêu cầu bài tập

Cho `n` cặp số nguyên. Hai cặp `(x, y)` và `(y, x)` tại hai vị trí khác nhau gọi là đối xứng. In mỗi nhóm đối xứng một lần, cặp vừa đọc đứng trước. Nếu không có, in `Khong co`.

**Dữ liệu vào**

Dòng đầu nhập số cặp `n > 0`. Mỗi dòng trong `n` dòng tiếp theo nhập hai số `x y`.

**Ví dụ**

Đầu vào

    6
    3 4
    1 2
    5 2
    7 10
    4 3
    2 5

Kết quả

    (4, 3) (3, 4)
    (2, 5) (5, 2)

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Lưu cả hai tọa độ làm khóa trong bảng băm. Khi đọc `(x, y)`, tra khóa `(y, x)` trong những cặp đã đọc. So sánh đủ cả hai tọa độ để phân biệt các khóa rơi vào cùng một ô băm.

### 2.2. Các bước thực hiện

1. Khởi tạo bảng trống và biến `found = 0`.
2. Đọc một cặp. Tra cặp đảo trước khi thêm cặp hiện tại. Nhờ đó, một cặp `(x, x)` chỉ được ghép nếu đã có một bản sao trước đó.
3. Thêm cặp hiện tại nếu chưa có. Nếu đã thấy cặp đảo và nhóm chưa được in, in cả hai cặp.
4. Đánh dấu cả hai chiều là đã in để loại kết quả trùng.

### 2.3. Mô phỏng từng bước

| Lần đọc | Cặp mới | Tra cứu | Hành động |
| --- | --- | --- | --- |
| 1 | (3, 4) | (4, 3) | Chưa có, lưu cặp mới |
| 2 | (1, 2) | (2, 1) | Chưa có, lưu cặp mới |
| 3 | (5, 2) | (2, 5) | Chưa có, lưu cặp mới |
| 4 | (7, 10) | (10, 7) | Chưa có, lưu cặp mới |
| 5 | (4, 3) | (3, 4) | In nhóm thứ nhất |
| 6 | (2, 5) | (5, 2) | In nhóm thứ hai |

Nếu nhập thêm `(3, 4)`, nhóm thứ nhất đã được đánh dấu nên không in lại.

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** khi các khóa phân bố đều. Trường hợp xấu nhất **O(n²)** nếu nhiều khóa va chạm.
- Bộ nhớ phụ **O(n)** để lưu bảng băm.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 3 4 / 1 2 / 5 2 / 7 10 / 4 3 / 2 5` | `(4, 3) (3, 4) / (2, 5) (5, 2)` |
| 2 | `1 / 3 3` | `Khong co` |
| 3 | `2 / 3 3 / 3 3` | `(3, 3) (3, 3)` |
| 4 | `4 / 1 2 / 2 1 / 1 2 / 2 1` | `(2, 1) (1, 2)` |
| 5 | `3 / 0 -2 / 1 1 / -2 0` | `(-2, 0) (0, -2)` |
| 6 | `3 / 1 2 / 1 3 / 2 1` | `(2, 1) (1, 2)` |