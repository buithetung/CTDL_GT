# Bài 126. Tìm kiếm trong mảng gần sắp xếp

## 1. Yêu cầu bài tập

Mỗi phần tử lệch tối đa một vị trí so với mảng tăng ban đầu. In chỉ số của `k` tính từ 0 hoặc `-1` nếu không có.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    5
    1 2 4 3 5
    3

Kết quả

    3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Kiểm tra cả hai ô bên cạnh điểm giữa trước khi loại một nửa mảng.

### 2.2. Các bước thực hiện

1. Tính chỉ số giữa.
2. Xét lần lượt giữa, trái và phải nếu nằm trong đoạn.
3. Dựa vào giá trị giữa để bỏ qua cả ba vị trí đã xét.

### 2.3. Mô phỏng từng bước

| Chỉ số | Giá trị | Kết luận |
| --- | --- | --- |
| 2 | 4 | Khác 3 |
| 1 | 2 | Khác 3 |
| 3 | 3 | Tìm thấy |

Số 3 đã dịch sang phải một vị trí.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 1 2 4 3 5 / 3` | `3` |
| 2 | `2 / 2 1 / 2` | `0` |
| 3 | `1 / 1 / 0` | `-1` |
| 4 | `5 / 2 1 4 3 5 / 5` | `4` |
| 5 | `4 / 1 3 2 4 / 1` | `0` |
