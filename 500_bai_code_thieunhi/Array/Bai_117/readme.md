# Bài 117. So sánh tìm kiếm tam phân và nhị phân

## 1. Yêu cầu bài tập

Cho mảng tăng dần có các phần tử phân biệt. Tìm chỉ số của `k` tính từ 0, in `-1` nếu không có. In lần lượt kết quả tìm kiếm tam phân và nhị phân.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    7
    1 3 5 7 9 11 13
    11

Kết quả

    5 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tam phân dùng hai mốc, nhị phân dùng một mốc. Cả hai thu hẹp đoạn dựa trên thứ tự tăng.

### 2.2. Các bước thực hiện

1. Chia đoạn thành ba phần và kiểm tra hai mốc.
2. Giữ phần có thể chứa khóa, lặp lại đến khi tìm thấy hoặc hết đoạn.
3. Tìm lại trên mảng gốc bằng nhị phân để đối chiếu.

### 2.3. Mô phỏng từng bước

| Cách | Chỉ số xét lượt đầu | Lượt sau |
| --- | --- | --- |
| Tam phân | 2 và 4 | 5 |
| Nhị phân | 3 | 5 |

Tam phân có thể so sánh nhiều lần hơn trong một lượt. Cả hai trả về 5.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 1 3 5 7 9 11 13 / 11` | `5 5` |
| 2 | `3 / -2 0 3 / -2` | `0 0` |
| 3 | `3 / 1 2 3 / 4` | `-1 -1` |
| 4 | `1 / 3 / 3` | `0 0` |
| 5 | `3 / 1 4 9 / 2` | `-1 -1` |
| 6 | `4 / -5 -1 2 6 / 6` | `3 3` |
