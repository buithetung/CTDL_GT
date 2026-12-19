# Bài 134. Chia mảng thành hai nhóm có tổng bằng nhau

## 1. Yêu cầu bài tập

Cho mảng số nguyên dương. In YES nếu chia được toàn bộ phần tử thành hai nhóm có tổng bằng nhau, ngược lại in NO.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    3
    1 4 5

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Nếu tổng S lẻ thì không thể chia đều. Khi S chẵn, chỉ cần tìm một nhóm có tổng S/2.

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

Hai nhóm là {1, 4} và {5}.

### 2.4. Độ phức tạp

- Thời gian O(nS), S là tổng mảng.
- Bộ nhớ phụ O(S).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 1 4 5` | `YES` |
| 2 | `2 / 1 2` | `NO` |
| 3 | `2 / 2 2` | `YES` |
| 4 | `3 / 1 2 5` | `NO` |
| 5 | `1 / 1` | `NO` |
