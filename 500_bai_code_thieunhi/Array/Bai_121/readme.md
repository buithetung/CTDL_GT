# Bài 121. Tìm phần tử trong mảng tăng đã xoay

## 1. Yêu cầu bài tập

Tìm chỉ số tính từ 0 của `k` trong mảng tăng nghiêm ngặt đã xoay. In `-1` nếu không có.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    5
    7 9 1 3 5
    9

Kết quả

    1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Ít nhất một trong hai nửa không chứa điểm xoay nên có thể kiểm tra miền giá trị của nửa đó.

### 2.2. Các bước thực hiện

1. Kiểm tra phần tử giữa.
2. Xác định nửa đã tăng.
3. Nếu khóa thuộc miền của nửa này thì giữ nó, ngược lại xét nửa kia.

### 2.3. Mô phỏng từng bước

| Đoạn | Giá trị giữa | Xử lý |
| --- | --- | --- |
| [0,4] | 1 | 9 nằm bên trái |
| [0,1] | 7 | Tìm bên phải |
| [1,1] | 9 | Trả về 1 |

Khóa 9 nằm ngay trước điểm xoay.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 7 9 1 3 5 / 9` | `1` |
| 2 | `5 / 4 5 1 2 3 / 2` | `3` |
| 3 | `3 / 1 2 3 / 4` | `-1` |
| 4 | `1 / 5 / 5` | `0` |
| 5 | `2 / 2 1 / 1` | `1` |
