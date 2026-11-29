# Bài 79. Cộng hai mảng rồi tách từng chữ số của các tổng

## 1. Yêu cầu bài tập

Cộng hai phần tử cùng chỉ số từ trái sang phải rồi đưa từng chữ số của mỗi tổng vào mảng mới. Phần tử thiếu được xem là 0. Chương trình hỗ trợ cả tổng có hơn hai chữ số và in `Rong` khi cả hai mảng rỗng.

**Dữ liệu vào**

Nhập `n m`, tiếp theo là `n` số nguyên không âm của mảng A và `m` số của mảng B. Bỏ qua dòng của mảng rỗng.

**Ví dụ**

Đầu vào

    5 4
    23 5 2 7 87
    4 67 2 8

Kết quả

    2 7 7 2 4 1 5 8 7

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi chỉ số tạo ra một nhóm chữ số độc lập. Chia lần lượt cho các lũy thừa của 10 từ lớn xuống nhỏ rồi lấy phần dư theo 10 để giữ đúng thứ tự, kể cả khi số có chữ số 0 ở giữa.

### 2.2. Các bước thực hiện

1. Đọc độ dài và hai mảng.
2. Duyệt đến hết mảng dài hơn, tính tổng tại từng vị trí bằng `long long`.
3. Tìm hàng thập phân cao nhất của tổng rồi tách các chữ số từ trái sang phải. Khi tổng bằng 0, vẫn ghi một chữ số 0.
4. In phần đã ghi của mảng kết quả.

### 2.3. Mô phỏng từng bước

| i | Phép cộng | Chữ số thêm vào |
| --- | --- | --- |
| 0 | 23 + 4 = 27 | 2 7 |
| 1 | 5 + 67 = 72 | 7 2 |
| 2 | 2 + 2 = 4 | 4 |
| 3 | 7 + 8 = 15 | 1 5 |
| 4 | 87 + 0 = 87 | 8 7 |

Ở chỉ số 4, mảng thứ hai đã hết nên ta tách trực tiếp số 87 thành 8 và 7.

### 2.4. Độ phức tạp

- Thời gian **O(n + m + D)** với D là số chữ số đầu ra.
- Bộ nhớ phụ **O(1)** ngoài hai mảng đầu vào và mảng kết quả có kích thước O(max(n, m)) với int 32 bit.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 4 / 23 5 2 7 87 / 4 67 2 8` | `2 7 7 2 4 1 5 8 7` |
| 2 | `0 4 / 4 67 2 8` | `4 6 7 2 8` |
| 3 | `2 2 / 99 1 / 1 9` | `1 0 0 1 0` |
| 4 | `1 0 / 0` | `0` |
| 5 | `0 0` | `Rong` |
| 6 | `1 1 / 2147483647 / 2147483647` | `4 2 9 4 9 6 7 2 9 4` |