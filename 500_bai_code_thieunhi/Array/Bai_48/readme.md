# Bài 48. Tìm các cặp có hiệu bằng k

## 1. Yêu cầu bài tập

Cho mảng số nguyên chưa sắp xếp và số nguyên `k ≥ 0`. In mỗi cặp giá trị `(x, y)` thỏa `y - x = k` đúng một lần. Hai số phải đến từ hai vị trí khác nhau. Nếu không có cặp nào, in `Khong co`. Chỉ cần xét `k` đến 4294967295 với kiểu `int` 32 bit.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `k`.

**Ví dụ**

Đầu vào

    8
    1 5 2 2 2 5 5 4
    3

Kết quả

    1 4
    2 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Với mỗi số nhỏ hơn `x`, số còn lại bắt buộc là `x + k`. Bảng băm lưu số lần xuất hiện và chỉ số đầu tiên của từng giá trị. Chỉ kiểm tra `x` tại chỉ số đầu tiên để tránh in trùng. Khi `k = 0`, cặp `(x, x)` cần ít nhất hai bản sao.

### 2.2. Các bước thực hiện

1. Tạo bảng băm gồm `2n + 1` ô trống.
2. Đếm tần suất từng số. Nếu hai khóa khác nhau trùng ô, dò lần lượt các ô tiếp theo, quay về đầu bảng khi cần.
3. Duyệt lại mảng theo thứ tự ban đầu. Bỏ qua những lần xuất hiện sau của cùng một giá trị.
4. Tra `x + k` và in cặp nếu tần suất đủ lớn.

### 2.3. Mô phỏng từng bước

Với `k = 3`, bảng băm ghi nhận 1 và 4 mỗi số một lần, 2 và 5 mỗi số ba lần.

| i | x | x + k | Xử lý |
| --- | --- | --- | --- |
| 0 | 1 | 4 | Có 4, in `1 4` |
| 1 | 5 | 8 | Không có 8 |
| 2 | 2 | 5 | Có 5, in `2 5` |
| 3–6 | 2, 2, 5, 5 | — | Đã xét trước đó |
| 7 | 4 | 7 | Không có 7 |

Hai cặp kết quả đều có hiệu bằng 3.

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** khi các khóa phân bố đều. Trường hợp xấu nhất **O(n²)** nếu nhiều khóa va chạm.
- Bộ nhớ phụ **O(n)** để lưu bảng băm.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 1 5 2 2 2 5 5 4 / 3` | `1 4 / 2 5` |
| 2 | `5 / 4 4 4 7 7 / 0` | `4 4 / 7 7` |
| 3 | `3 / -2 1 4 / 3` | `-2 1 / 1 4` |
| 4 | `1 / 8 / 0` | `Khong co` |
| 5 | `3 / 1 3 7 / 5` | `Khong co` |
| 6 | `2 / -2147483648 2147483647 / 4294967295` | `-2147483648 2147483647` |
| 7 | `6 / 3 1 2 3 2 1 / 1` | `1 2 / 2 3` |
