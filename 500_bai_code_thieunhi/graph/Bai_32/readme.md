# Bài 32. Đường đi có chi phí nhỏ nhất bằng BFS

## 1. Yêu cầu bài tập

Mỗi cung có trọng số x, 2x hoặc 3x, với x nguyên dương. In chi phí nhỏ nhất từ s đến t và một đường đi đạt được ở dòng sau. In NO nếu không tới được, INVALID nếu trọng số sai.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 100, 0 ≤ m ≤ 10000. Nhập m dòng `u v w` là cung u → v trọng số nguyên w. Các đỉnh từ 0 đến n - 1. Dòng cuối nhập `s t x`.

**Ví dụ**

Đầu vào

    3 3
    0 2 6
    0 1 2
    1 2 2
    0 2 2

Kết quả

    4
    0 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Thay cung có trọng số kx bằng k cung nối tiếp cùng trọng số x. BFS trên đồ thị mới tối thiểu hóa số bước, do đó cũng tối thiểu hóa chi phí.

### 2.2. Các bước thực hiện

1. Thêm tối đa hai đỉnh phụ riêng cho mỗi cung.
2. Từ s, chạy BFS và lưu đỉnh trước.
3. Nhân số bước với x. Lần ngược từ t, bỏ các đỉnh phụ rồi in theo chiều đi.

### 2.3. Mô phỏng từng bước

| Đường | Số bước sau tách | Chi phí khi x = 2 |
| --- | --- | --- |
| 0 → 2 | 3 | 6 |
| 0 → 1 → 2 | 2 | 4 |

Hai cung nhẹ cho tổng chi phí nhỏ hơn cung trực tiếp.

### 2.4. Độ phức tạp

- Thời gian O(n + m).
- Bộ nhớ phụ O(n + m) theo số phần tử sử dụng.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 3 / 0 2 6 / 0 1 2 / 1 2 2 / 0 2 2` | `4 / 0 1 2` |
| 2 | `1 0 / 0 0 1` | `0 / 0` |
| 3 | `2 0 / 0 1 5` | `NO` |
| 4 | `2 1 / 0 1 9 / 0 1 3` | `9 / 0 1` |
| 5 | `2 1 / 0 1 4 / 0 1 1` | `INVALID` |
| 6 | `3 2 / 0 1 4 / 1 2 6 / 0 2 2` | `10 / 0 1 2` |
