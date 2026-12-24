# Bài 34. Phát hiện chu trình trọng số âm trong toàn đồ thị

## 1. Yêu cầu bài tập

In YES nếu có chu trình có tổng trọng số âm trong bất kỳ thành phần nào, ngược lại in NO.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 100, 0 ≤ m ≤ 10000. Nhập m dòng `u v w` là cung u → v trọng số nguyên w. Các đỉnh từ 0 đến n - 1.

**Ví dụ**

Đầu vào

    3 2
    1 2 -2
    2 1 1

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khởi tạo khoảng cách mọi đỉnh bằng 0, tương đương thêm nguồn ảo nối đến tất cả các đỉnh bằng cạnh có chi phí 0.

### 2.2. Các bước thực hiện

1. Khởi tạo các nhãn bằng 0.
2. Duyệt toàn bộ cạnh theo thứ tự nhập, dừng sớm nếu không đổi.
3. Nếu lượt n vẫn có cải thiện thì tồn tại chu trình âm.

### 2.3. Mô phỏng từng bước

| Lượt | Nhãn |
| --- | --- |
| 0 | 0 0 0 |
| 1 | 0 -1 -2 |
| 2 | 0 -2 -3 |
| 3 | 0 -3 -4 |

Chu trình 1 → 2 → 1 có tổng -1, đi thêm một vòng sẽ giảm chi phí.

### 2.4. Độ phức tạp

- Thời gian O(n(m + 1)).
- Bộ nhớ phụ O(n + m).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 2 / 1 2 -2 / 2 1 1` | `YES` |
| 2 | `1 0` | `NO` |
| 3 | `1 1 / 0 0 -1` | `YES` |
| 4 | `3 3 / 0 1 2 / 1 2 -4 / 0 2 6` | `NO` |
| 5 | `2 2 / 0 1 -1 / 1 0 1` | `NO` |
