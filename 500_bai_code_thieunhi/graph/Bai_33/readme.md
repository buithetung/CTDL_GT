# Bài 33. Đường đơn có tổng trọng số lớn nhất vượt ngưỡng

## 1. Yêu cầu bài tập

Tìm đường đi từ s qua ít nhất một cạnh, không lặp đỉnh và có tổng lớn nhất vượt ngưỡng k. Cho phép chọn đích t cụ thể hoặc nhập -1 để xét mọi đích. In tổng và đường đi, hoặc NO.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 100, 0 ≤ m ≤ 10000. Nhập m dòng `u v w` là cạnh vô hướng u – v trọng số nguyên w. Các đỉnh từ 0 đến n - 1. Nhập thêm `s t k`. Nên dùng đồ thị nhỏ vì phải xét từng đường đơn.

**Ví dụ**

Đầu vào

    3 3
    0 1 4
    1 2 5
    0 2 2
    0 -1 6

Kết quả

    9
    0 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đánh dấu đỉnh trên nhánh hiện tại. Khi quay lui bỏ dấu để các đường khác vẫn có thể đi qua đỉnh đó.

### 2.2. Các bước thực hiện

1. Đặt mức tốt nhất ban đầu là k.
2. Thử từng cạnh theo thứ tự nhập và chỉ đi tới đỉnh chưa thuộc đường hiện tại.
3. Khi đến đích hợp lệ và tổng tăng, lưu lại cả đường đi.

### 2.3. Mô phỏng từng bước

| Đường từ 0 | Tổng | Vượt 6 |
| --- | --- | --- |
| 0 → 1 | 4 | Không |
| 0 → 1 → 2 | 9 | Có |
| 0 → 2 → 1 | 7 | Có |

Kết quả lớn nhất là 9, giữ đường tìm thấy đầu tiên nếu bằng nhau.

### 2.4. Độ phức tạp

- Thời gian O((n + m) × P) với P là số đường đơn được xét, có thể tăng theo giai thừa trên đồ thị đơn đầy đủ.
- Bộ nhớ phụ O(n + m).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 3 / 0 1 4 / 1 2 5 / 0 2 2 / 0 -1 6` | `9 / 0 1 2` |
| 2 | `2 1 / 0 1 4 / 0 1 4` | `NO` |
| 3 | `3 1 / 0 1 7 / 0 2 0` | `NO` |
| 4 | `3 3 / 0 1 4 / 1 2 5 / 0 2 2 / 0 1 0` | `7 / 0 2 1` |
| 5 | `2 1 / 1 0 -3 / 0 -1 -4` | `-3 / 0 1` |
