# Bài 66. Ghép các chữ số thành hai số có tổng lớn nhất

## 1. Yêu cầu bài tập

Cho một mảng chữ số từ 0 đến 9. Dùng mỗi vị trí đúng một lần để ghép hai số có tổng lớn nhất, với độ dài hai nhóm chữ số chênh nhau tối đa 1. In hai số trên một dòng. Giữ cả số 0 ở đầu nếu cần để thể hiện đủ chữ số. Nếu `n < 2`, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    4 6 2 7 9 8

Kết quả

    974 862

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi chữ số đóng góp vào tổng theo hàng đơn vị, chục, trăm… Đặt chữ số lớn hơn vào hàng có trọng số lớn hơn sẽ không làm giảm tổng. Khi hai nhóm dài bằng nhau hoặc lệch nhau một chữ số, lấy luân phiên từ dãy giảm dần sẽ đi qua các hàng theo đúng thứ tự trọng số đó.

### 2.2. Các bước thực hiện

1. Đếm số lần xuất hiện của từng chữ số từ 0 đến 9.
2. Ghi lại mảng theo thứ tự giảm dần dựa vào tần suất.
3. Ghép các chữ số ở chỉ số 0, 2, 4… thành số thứ nhất.
4. Ghép các chữ số ở chỉ số 1, 3, 5… thành số thứ hai. In từng chữ số để không bị giới hạn bởi kích thước kiểu số nguyên.

### 2.3. Mô phỏng từng bước

Với `[4, 6, 2, 7, 9, 8]`, dãy sau sắp xếp là `[9, 8, 7, 6, 4, 2]`.

| Hàng | Hai chữ số được phân | Số thứ nhất | Số thứ hai |
| --- | --- | --- | --- |
| Trăm | 9, 8 | 9 | 8 |
| Chục | 7, 6 | 97 | 86 |
| Đơn vị | 4, 2 | 974 | 862 |

Tổng đạt `974 + 862 = 1836`. Đổi chỗ hai chữ số cùng hàng vẫn giữ nguyên tổng.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì chỉ có 10 chữ số, mỗi chữ số đầu vào được ghi và in một lần.
- Bộ nhớ phụ **O(1)** cho 10 bộ đếm.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 4 6 2 7 9 8` | `974 862` |
| 2 | `6 / 9 2 5 6 0 4` | `952 640` |
| 3 | `5 / 5 9 2 8 7` | `972 85` |
| 4 | `4 / 0 0 0 0` | `00 00` |
| 5 | `2 / 6 0` | `6 0` |
| 6 | `1 / 1` | `Khong co` |
| 7 | `5 / 1 0 0 0 0` | `100 00` |