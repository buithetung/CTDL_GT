# Bài 80. Đếm các giá trị tuyệt đối khác nhau trong mảng đã sắp xếp

## 1. Yêu cầu bài tập

Cho mảng số nguyên sắp xếp không giảm. Đếm số giá trị tuyệt đối khác nhau. Chẳng hạn −2 và 2 chỉ được tính một lần.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    -2 -1 0 1 2 3

Kết quả

    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trong một đoạn đã sắp xếp, giá trị tuyệt đối lớn nhất luôn nằm ở ít nhất một trong hai đầu. Khi đếm giá trị này, ta loại hết các bản sao ở cả hai đầu trước khi tiếp tục.

### 2.2. Các bước thực hiện

1. Đặt hai con trỏ ở đầu và cuối mảng.
2. Ép về `long long` rồi dùng `llabs` để xử lý an toàn cả số −2147483648.
3. Tăng bộ đếm một lần cho trị tuyệt đối lớn hơn. Dịch hai đầu qua mọi phần tử có cùng trị tuyệt đối đó.
4. Dừng khi hai con trỏ vượt nhau.

### 2.3. Mô phỏng từng bước

| Đoạn còn xét | Trị tuyệt đối lớn nhất | Phần bị loại | Đã đếm |
| --- | --- | --- | --- |
| −2 −1 0 1 2 3 | 3 | 3 | 1 |
| −2 −1 0 1 2 | 2 | −2 và 2 | 2 |
| −1 0 1 | 1 | −1 và 1 | 3 |
| 0 | 0 | 0 | 4 |

Bốn giá trị tuyệt đối khác nhau là 0, 1, 2 và 3.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì mỗi vị trí bị loại đúng một lần.
- Bộ nhớ phụ **O(1)**.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / -2 -1 0 1 2 3` | `4` |
| 2 | `6 / -1 -1 0 1 1 1` | `2` |
| 3 | `3 / -1 -1 -1` | `1` |
| 4 | `1 / 0` | `1` |
| 5 | `4 / -2147483648 -1 0 2147483647` | `4` |
| 6 | `4 / 2 3 3 4` | `3` |