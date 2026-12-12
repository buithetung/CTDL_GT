# Bài 27. Tìm cây khung nhỏ nhất bằng Kruskal

## 1. Yêu cầu bài tập

Tìm cây khung có tổng trọng số nhỏ nhất. In tổng rồi in từng cạnh đã chọn. In NO nếu đồ thị không liên thông.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 100, 0 ≤ m ≤ 10000. Nhập m dòng `u v w` là cạnh vô hướng u – v trọng số nguyên w. Các đỉnh từ 0 đến n - 1.

**Ví dụ**

Đầu vào

    4 5
    0 1 4
    0 2 1
    2 1 2
    1 3 1
    2 3 6

Kết quả

    4
    0 2 1
    1 3 1
    2 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Xét các cạnh nhẹ trước. Union-Find cho biết hai đầu cạnh có nằm ở hai thành phần khác nhau hay không.

### 2.2. Các bước thực hiện

1. Sắp xếp tăng theo trọng số, sau đó theo u và v.
2. Chỉ chọn cạnh khi gộp được hai tập khác nhau.
3. Dừng khi đủ n - 1 cạnh, hoặc báo NO nếu thiếu.

### 2.3. Mô phỏng từng bước

| Cạnh | Trọng số | Tổng |
| --- | --- | --- |
| 0 – 2 | 1 | 1 |
| 1 – 3 | 1 | 2 |
| 2 – 1 | 2 | 4 |

Ba cạnh nối đủ bốn đỉnh và không tạo chu trình.

### 2.4. Độ phức tạp

- Thời gian trung bình O(n + m log(m + 1)).
- Bộ nhớ phụ O(n + m) kể cả danh sách cạnh.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 5 / 0 1 4 / 0 2 1 / 2 1 2 / 1 3 1 / 2 3 6` | `4 / 0 2 1 / 1 3 1 / 2 1 2` |
| 2 | `1 0` | `0` |
| 3 | `3 1 / 0 1 1` | `NO` |
| 4 | `2 2 / 0 1 5 / 0 1 -3` | `-3 / 0 1 -3` |
| 5 | `3 3 / 0 1 1 / 0 2 1 / 1 2 1` | `2 / 0 1 1 / 0 2 1` |
