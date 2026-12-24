# Bài 142. Tạo số nhỏ nhất theo chuỗi tăng giảm

## 1. Yêu cầu bài tập

Tạo số nhỏ nhất dùng các chữ số từ 1 đến 9 không lặp. Ký tự I yêu cầu chữ số sau lớn hơn, D yêu cầu nhỏ hơn.

**Dữ liệu vào**

Một chuỗi gồm từ 1 đến 8 ký tự I hoặc D.

**Ví dụ**

Đầu vào

    IDDI

Kết quả

    14325

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Một đoạn có t ký tự D liên tiếp cần t + 1 chữ số giảm dần. Chọn các chữ số nhỏ nhất còn lại rồi in ngược bằng ngăn xếp.

### 2.2. Các bước thực hiện

1. Lần lượt đẩy các chữ số từ 1 đến n + 1.
2. Gặp D thì tiếp tục tích lũy.
3. Gặp I hoặc hết chuỗi thì lấy ra và in đến khi ngăn xếp rỗng.

### 2.3. Mô phỏng từng bước

| Mốc | Chữ số chờ in | Kết quả tích lũy |
| --- | --- | --- |
| I | 1 | 1 |
| D | 2 | 1 |
| D | 2 3 | 1 |
| I | 2 3 4 | 1432 |
| Hết | 5 | 14325 |

Số 14325 thỏa `1 < 4 > 3 > 2 < 5`.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(n) với n tối đa 8.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `IDDI` | `14325` |
| 2 | `I` | `12` |
| 3 | `D` | `21` |
| 4 | `DDD` | `4321` |
| 5 | `IIIIIIII` | `123456789` |
| 6 | `DIDI` | `21435` |
