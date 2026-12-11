# Bài 26. Phát hiện chu trình bằng Union-Find

## 1. Yêu cầu bài tập

Xét các cạnh vô hướng theo thứ tự nhập. In YES nếu có chu trình, ngược lại in NO.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh vô hướng `u v`. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần.

**Ví dụ**

Đầu vào

    4 4
    0 1
    0 2
    1 3
    2 3

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi hai đầu cạnh đã liên thông, thêm cạnh đó sẽ khép kín một chu trình.

### 2.2. Các bước thực hiện

1. Khởi tạo mỗi đỉnh một tập.
2. So sánh hai gốc của mỗi cạnh, nếu khác nhau thì gộp.
3. Nếu có lần gộp thất bại thì ghi nhận chu trình.

### 2.3. Mô phỏng từng bước

| Cạnh | Kết quả |
| --- | --- |
| 0 1 | Gộp |
| 0 2 | Gộp |
| 1 3 | Gộp |
| 2 3 | Cùng tập |

Trước cạnh cuối đã có đường 2 → 0 → 1 → 3.

### 2.4. Độ phức tạp

- Thời gian O(n + m α(n)) khấu hao với α là hàm Ackermann ngược.
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `YES` |
| 2 | `1 0` | `NO` |
| 3 | `3 2 / 0 1 / 1 2` | `NO` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `YES` |
| 5 | `4 2 / 0 1 / 2 3` | `NO` |
