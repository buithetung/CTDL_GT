# Bài 35. Liệt kê tất cả cách tô đồ thị bằng k màu

## 1. Yêu cầu bài tập

Liệt kê mọi cách gán cho mỗi đỉnh một màu từ 1 tới k sao cho hai đỉnh kề nhau khác màu. Mỗi dòng là màu của các đỉnh theo thứ tự tăng. In NO nếu vô nghiệm.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh vô hướng `u v`. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần. Dòng cuối nhập k từ 1 tới 100. Dùng n và k nhỏ để giới hạn lượng kết quả.

**Ví dụ**

Đầu vào

    3 2
    0 1
    1 2
    2

Kết quả

    1 2 1
    2 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Thử màu tăng dần cho đỉnh đang xét. Bỏ ngay nhánh có xung đột với đỉnh đã tô.

### 2.2. Các bước thực hiện

1. Chọn đỉnh tiếp theo theo thứ tự tăng.
2. Kiểm tra màu với mọi đỉnh trước nó có cạnh nối.
3. Gán tạm, gọi đệ quy và hoàn tác. Khi đủ n đỉnh thì in.

### 2.3. Mô phỏng từng bước

| Màu đỉnh 0 | Đỉnh 1 | Đỉnh 2 |
| --- | --- | --- |
| 1 | 2 | 1 |
| 2 | 1 | 2 |

Đổi nhãn hai màu tạo ra một cách tô khác.

### 2.4. Độ phức tạp

- Thời gian O(n² × k^n + m) là cận trên kể cả khi in.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 2 / 0 1 / 1 2 / 2` | `1 2 1 / 2 1 2` |
| 2 | `1 0 / 2` | `1 / 2` |
| 3 | `3 3 / 0 1 / 1 2 / 2 0 / 2` | `NO` |
| 4 | `2 1 / 0 1 / 1` | `NO` |
| 5 | `2 0 / 2` | `1 1 / 1 2 / 2 1 / 2 2` |
