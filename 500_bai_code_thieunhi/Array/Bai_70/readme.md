# Bài 70. Tìm chỉ số nhỏ nhất của phần tử bị lặp

## 1. Yêu cầu bài tập

Cho mảng số nguyên. Tìm chỉ số nhỏ nhất `i` sao cho tồn tại `j > i` với `a[i] = a[j]`. Đánh số từ 0. In `-1` nếu mọi phần tử đều khác nhau.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    7
    5 6 3 4 3 6 4

Kết quả

    1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Khi duyệt từ phải sang trái, bảng băm chứa đúng những giá trị đã gặp ở bên phải. Nếu `a[i]` có trong bảng thì `i` là chỉ số hợp lệ. Các chỉ số giảm dần nên lần cập nhật cuối cùng chính là chỉ số nhỏ nhất.

### 2.2. Các bước thực hiện

1. Khởi tạo `answer = -1` và bảng băm rỗng.
2. Duyệt `i` từ `n - 1` về 0, tra `a[i]` trong bảng.
3. Nếu đã có, gán `answer = i`. Nếu chưa có, thêm giá trị vào bảng.
4. Duyệt hết rồi in `answer`. Không dừng ở lần gặp trùng đầu tiên.

### 2.3. Mô phỏng từng bước

Xét `[5, 6, 3, 4, 3, 6, 4]`.

| i | a[i] | Đã có ở bên phải? | answer |
| --- | --- | --- | --- |
| 6 | 4 | Không | −1 |
| 5 | 6 | Không | −1 |
| 4 | 3 | Không | −1 |
| 3 | 4 | Có | 3 |
| 2 | 3 | Có | 2 |
| 1 | 6 | Có | 1 |
| 0 | 5 | Không | 1 |

Kết quả là chỉ số 1 vì số 6 xuất hiện ở cả vị trí 1 và 5.

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** khi các khóa phân bố đều. Trường hợp xấu nhất **O(n²)** nếu nhiều khóa va chạm.
- Bộ nhớ phụ **O(n)** để lưu bảng băm.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 5 6 3 4 3 6 4` | `1` |
| 2 | `6 / 1 2 3 4 5 6` | `-1` |
| 3 | `3 / 4 4 4` | `0` |
| 4 | `5 / -1 2 3 2 -1` | `0` |
| 5 | `1 / 9` | `-1` |
| 6 | `5 / 5 6 7 8 8` | `3` |