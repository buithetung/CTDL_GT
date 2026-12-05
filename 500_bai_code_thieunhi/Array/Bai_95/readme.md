# Bài 95. Chuyển max-heap thành min-heap trong thời gian tuyến tính

## 1. Yêu cầu bài tập

Cho một mảng đang biểu diễn max-heap. Sắp xếp lại ngay trên mảng đó để tạo min-heap trong thời gian tuyến tính. In các nút theo thứ tự từng tầng.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    9 4 7 1 3 6

Kết quả

    1 3 6 4 9 7

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi cây chỉ có một lá đã thỏa min-heap. Khi xử lý từ cha cuối về gốc, cả hai cây con đã thỏa điều kiện. Chỉ cần sửa đường đi của nút đang xét bằng cách hạ nó xuống.

### 2.2. Các bước thực hiện

1. Bắt đầu từ `n / 2 - 1`.
2. Chọn con nhỏ hơn nếu có hai con, ưu tiên trái khi bằng nhau.
3. Nếu cha lớn hơn con vừa chọn, đổi chỗ rồi tiếp tục tại vị trí con. Nếu không, kết thúc lượt hạ.
4. Lặp tới gốc rồi in mảng.

### 2.3. Mô phỏng từng bước

| Nút xử lý | Đổi chỗ | Mảng sau bước |
| --- | --- | --- |
| Ban đầu | — | 9 4 7 1 3 6 |
| i = 2 | 7 với 6 | 9 4 6 1 3 7 |
| i = 1 | 4 với 1 | 9 1 6 4 3 7 |
| i = 0 | 9 với 1 rồi 9 với 3 | 1 3 6 4 9 7 |

Min-heap cuối cùng có gốc 1. Các con của 3 là 4 và 9, con của 6 là 7. Tất cả cạnh đều thỏa điều kiện.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì tổng chiều cao của các nút bị chặn bởi tổng n/2 + n/4 + n/8 + ….
- Bộ nhớ phụ **O(1)** vì dùng vòng lặp và đổi chỗ trực tiếp.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 9 4 7 1 3 6` | `1 3 6 4 9 7` |
| 2 | `3 / 9 8 7` | `7 8 9` |
| 3 | `3 / 4 4 4` | `4 4 4` |
| 4 | `1 / 8` | `8` |
| 5 | `3 / -1 -2 -3` | `-3 -2 -1` |
| 6 | `2 / 8 5` | `5 8` |
