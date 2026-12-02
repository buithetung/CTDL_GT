# Bài 86. Đổi một số 0 bằng cách ghép hai đoạn toàn 1 kề nó

## 1. Yêu cầu bài tập

Với mảng nhị phân, chọn một số 0 để đổi thành 1 nhằm thu được đoạn toàn số 1 dài nhất. In chỉ số cần đổi (từ 0) và độ dài đạt được. Nếu hòa, chọn chỉ số nhỏ nhất. Nếu mảng đã toàn số 1, in `-1` kèm độ dài mảng. Phiên bản này được phép ghi đè mảng đầu vào.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    10
    0 0 1 0 1 1 1 0 1 1

Kết quả

    7 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đổi một số 0 sẽ nối đúng hai đoạn toàn 1 sát bên nó. Nếu biết độ dài của hai đoạn, mỗi ứng viên chỉ cần một phép cộng với 1. Số 0 cạnh biên hoặc cạnh một số 0 khác có một phía dài 0.

### 2.2. Các bước thực hiện

1. Quét từng đoạn toàn 1 và ghi độ dài của đoạn vào mọi vị trí thuộc đoạn đó. Giữ nguyên các số 0.
2. Duyệt các số 0. Cộng độ dài bên trái, 1 và độ dài bên phải.
3. Giữ vị trí đầu tiên đạt độ dài lớn nhất. Nếu không gặp số 0, giữ chỉ số −1 và trả về độ dài n.

### 2.3. Mô phỏng từng bước

| Chỉ số 0 | Đoạn trái | Đoạn phải | Độ dài khi đổi |
| --- | --- | --- | --- |
| 0 | 0 | 0 | 1 |
| 1 | 0 | 1 | 2 |
| 3 | 1 | 3 | 5 |
| 7 | 3 | 2 | 6 |

Mảng sau lượt đầu là `[0, 0, 1, 0, 3, 3, 3, 0, 2, 2]`. Tại vị trí 7 ta có `3 + 1 + 2 = 6`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì mỗi vị trí được đọc hoặc ghi số lần hữu hạn không phụ thuộc n.
- Bộ nhớ phụ **O(1)** do lưu độ dài ngay trong mảng đầu vào.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `10 / 0 0 1 0 1 1 1 0 1 1` | `7 6` |
| 2 | `3 / 1 1 1` | `-1 3` |
| 3 | `3 / 0 0 0` | `0 1` |
| 4 | `5 / 1 0 1 0 1` | `1 3` |
| 5 | `1 / 0` | `0 1` |
| 6 | `3 / 1 1 0` | `2 3` |
| 7 | `3 / 0 1 1` | `0 3` |
