# Bài 23. Số nước đi ngắn nhất của quân mã

## 1. Yêu cầu bài tập

Trên bàn cờ vuông n × n, tìm số nước đi ít nhất của quân mã từ ô đầu đến ô đích. In -1 nếu không tới được.

**Dữ liệu vào**

Nhập `n sx sy tx ty` với 1 ≤ n ≤ 100. Tọa độ hàng và cột tính từ 0.

**Ví dụ**

Đầu vào

    4 0 0 3 3

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Coi mỗi ô là một đỉnh. Tám độ dời hình chữ L tạo các cạnh có cùng chi phí nên có thể dùng BFS.

### 2.2. Các bước thực hiện

1. Đặt ô đầu ở tầng 0.
2. Với từng ô lấy ra, xét tám hướng và bỏ qua ô ngoài bàn hoặc đã thăm.
3. Đưa ô mới vào hàng đợi, gán khoảng cách tăng một đơn vị.

### 2.3. Mô phỏng từng bước

| Tầng | Một ô trên đường đi |
| --- | --- |
| 0 | (0,0) |
| 1 | (1,2) |
| 2 | (3,3) |

Không có nước đi trực tiếp từ (0,0) đến (3,3), nên cần ít nhất hai nước.

### 2.4. Độ phức tạp

- Thời gian O(n²).
- Bộ nhớ phụ O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 0 0 3 3` | `2` |
| 2 | `1 0 0 0 0` | `0` |
| 3 | `2 0 0 1 1` | `-1` |
| 4 | `8 0 0 7 7` | `6` |
| 5 | `3 2 1 0 0` | `1` |
