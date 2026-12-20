# Bài 137. Cắt thanh để đạt doanh thu lớn nhất

## 1. Yêu cầu bài tập

Thanh dài n, giá bán đoạn dài i là `a[i-1]`. Cắt và bán hết thanh sao cho tổng tiền lớn nhất.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    1 5 8 9

Kết quả

    10

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Thử độ dài của đoạn đầu. Phần còn lại đã có doanh thu tối ưu trong bảng.

### 2.2. Các bước thực hiện

1. Khởi tạo doanh thu thanh dài 0 bằng 0.
2. Với mỗi độ dài, lấy giá bán nguyên thanh làm mốc.
3. Thử các vết cắt và giữ tổng tiền cao nhất.

### 2.3. Mô phỏng từng bước

| Độ dài | Giá gốc | Tối ưu |
| --- | --- | --- |
| 1 | 1 | 1 |
| 2 | 5 | 5 |
| 3 | 8 | 8 |
| 4 | 9 | 10 |

Cắt thành hai đoạn dài 2 có giá `5 + 5 = 10`.

### 2.4. Độ phức tạp

- Thời gian O(n²).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 1 5 8 9` | `10` |
| 2 | `1 / 2` | `2` |
| 3 | `3 / 3 4 5` | `9` |
| 4 | `2 / 0 0` | `0` |
| 5 | `8 / 1 5 8 9 10 17 17 20` | `22` |
