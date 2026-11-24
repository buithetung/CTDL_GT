# Bài 65. Đếm số giá trị phân biệt trong mỗi đoạn dài k

## 1. Yêu cầu bài tập

Cho mảng số nguyên và `1 ≤ k ≤ n`. Với mỗi đoạn liên tiếp dài `k`, đếm số giá trị khác nhau. In `n - k + 1` kết quả theo thứ tự từ trái sang phải.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `k`.

**Ví dụ**

Đầu vào

    8
    2 1 2 3 2 1 4 5
    5

Kết quả

    3 3 4 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi cửa sổ dịch một vị trí, chỉ một phần tử rời đi và một phần tử đi vào. Số giá trị phân biệt giảm khi tần suất chuyển từ 1 xuống 0 và tăng khi tần suất chuyển từ 0 lên 1.

### 2.2. Các bước thực hiện

1. Khởi tạo bảng tần suất và `distinct = 0`.
2. Từ vị trí `i ≥ k`, giảm tần suất của `a[i-k]`. Nếu về 0, giảm `distinct`. Giữ ô đã dùng để các phép dò băm sau không bị ngắt giữa chừng.
3. Thêm `a[i]`. Nếu tần suất cũ bằng 0, tăng `distinct` trước khi tăng tần suất.
4. Khi đã có đủ `k` phần tử, in `distinct`.

### 2.3. Mô phỏng từng bước

Với `k = 5`, mỗi lần dịch cập nhật hai tần suất.

| Đoạn | Cửa sổ | Rời đi | Đi vào | Số giá trị |
| --- | --- | --- | --- | --- |
| [0, 4] | 2 1 2 3 2 | — | Khởi tạo | 3 |
| [1, 5] | 1 2 3 2 1 | 2 còn 2 lần | 1 đã có | 3 |
| [2, 6] | 2 3 2 1 4 | 1 còn 1 lần | 4 mới | 4 |
| [3, 7] | 3 2 1 4 5 | 2 còn 1 lần | 5 mới | 5 |

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** khi các khóa phân bố đều. Trường hợp xấu nhất **O(n²)** nếu nhiều khóa va chạm.
- Bộ nhớ phụ **O(n)** để lưu bảng băm. Phiên bản này giữ cả khóa từng xuất hiện ở các cửa sổ trước.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 2 1 2 3 2 1 4 5 / 5` | `3 3 4 5` |
| 2 | `3 / 1 1 1 / 2` | `1 1` |
| 3 | `3 / 1 2 3 / 1` | `1 1 1` |
| 4 | `4 / 0 -1 0 3 / 4` | `3` |
| 5 | `4 / 1 2 1 2 / 2` | `2 2 2` |
| 6 | `5 / 5 5 7 8 8 / 2` | `1 2 2 1` |