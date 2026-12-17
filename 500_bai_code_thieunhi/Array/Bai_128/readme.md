# Bài 128. Tìm một phần tử đỉnh

## 1. Yêu cầu bài tập

In giá trị một phần tử không nhỏ hơn các phần tử liền kề. Ở hai đầu chỉ xét phía có hàng xóm.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    1 2 8 6 5

Kết quả

    8

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi dãy đi lên tại điểm giữa, bên phải có ít nhất một đỉnh. Khi đi xuống hoặc bằng nhau, có thể giữ nửa trái kể cả giữa.

### 2.2. Các bước thực hiện

1. Lấy giữa đoạn khi còn ít nhất hai phần tử.
2. So sánh với số ngay sau và thu hẹp theo hướng có đỉnh.
3. Khi còn một vị trí, in giá trị tại đó.

### 2.3. Mô phỏng từng bước

| Đoạn | So sánh | Đoạn mới |
| --- | --- | --- |
| [0,4] | 8 > 6 | [0,2] |
| [0,2] | 2 < 8 | [2,2] |

Giá trị 8 lớn hơn cả 2 và 6.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 1 2 8 6 5` | `8` |
| 2 | `1 / -1` | `-1` |
| 3 | `3 / 1 2 3` | `3` |
| 4 | `3 / 3 2 1` | `3` |
| 5 | `3 / 2 2 2` | `2` |
