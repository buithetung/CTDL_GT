# Bài 116. Tìm kiếm nhị phân

## 1. Yêu cầu bài tập

Cho mảng tăng dần có các phần tử phân biệt. Tìm chỉ số của `k` tính từ 0, in `-1` nếu không có.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    7
    1 3 5 7 9 11 13
    11

Kết quả

    5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

So sánh khóa với phần tử giữa để loại một nửa đoạn tìm kiếm.

### 2.2. Các bước thực hiện

1. Khởi tạo hai đầu mảng.
2. Nếu giữa bằng khóa thì trả về chỉ số.
3. Nếu nhỏ hơn thì tìm bên phải, nếu lớn hơn thì tìm bên trái.

### 2.3. Mô phỏng từng bước

| Đoạn | Giữa | Giá trị |
| --- | --- | --- |
| [0,6] | 3 | 7 |
| [4,6] | 5 | 11 |

Sau hai lượt, tìm thấy 11 ở vị trí 5.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 1 3 5 7 9 11 13 / 11` | `5` |
| 2 | `3 / -2 0 3 / -2` | `0` |
| 3 | `3 / 1 2 3 / 4` | `-1` |
| 4 | `1 / 3 / 3` | `0` |
| 5 | `3 / 1 4 9 / 2` | `-1` |
| 6 | `4 / -5 -1 2 6 / 6` | `3` |
