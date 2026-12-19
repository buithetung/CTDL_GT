# Bài 135. Kiểm tra tập con có tổng bằng k

## 1. Yêu cầu bài tập

Cho mảng số nguyên dương. In YES nếu tồn tại tập con khác rỗng có tổng k, ngược lại in NO.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    3
    1 4 5
    5

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Với k dương, đánh dấu các tổng từ 0 đến k có thể tạo được. Mỗi chỉ số chỉ được dùng một lần.

### 2.2. Các bước thực hiện

1. Đặt `dp[0] = 1` để bắt đầu từ tập rỗng.
2. Xét x, duyệt j giảm từ giới hạn đến x. Đánh dấu j nếu đã có `j - x`.
3. Kiểm tra ô ứng với tổng cần tìm.

### 2.3. Mô phỏng từng bước

| Phần tử | Các tổng đạt được không vượt quá 5 |
| --- | --- |
| 1 | 0 1 |
| 4 | 0 1 4 5 |
| 5 | 0 1 4 5 |

Có thể lấy 1 và 4 để được 5. Với k không dương, không có tập con khác rỗng thỏa mãn.

### 2.4. Độ phức tạp

- Thời gian O(nk) khi k dương.
- Bộ nhớ phụ O(k) khi k dương.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 1 4 5 / 5` | `YES` |
| 2 | `2 / 3 7 / 6` | `NO` |
| 3 | `2 / 1 2 / 0` | `NO` |
| 4 | `2 / 2 2 / 4` | `YES` |
| 5 | `1 / 2 / -1` | `NO` |
