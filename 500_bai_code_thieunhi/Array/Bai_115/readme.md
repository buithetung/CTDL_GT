# Bài 115. Tách số âm và số không âm trong thời gian tuyến tính

## 1. Yêu cầu bài tập

Chuyển số âm lên trước, các số còn lại về sau. Giữ thứ tự ban đầu trong mỗi nhóm.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    2 -3 0 -1 5

Kết quả

    -3 -1 2 0 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Duyệt từ trái sang phải hai lần, mỗi lần chỉ ghi một nhóm vào mảng phụ.

### 2.2. Các bước thực hiện

1. Cấp phát mảng phụ và đặt `j = 0`.
2. Ghi lần lượt các số âm.
3. Ghi tiếp các số không âm rồi in.

### 2.3. Mô phỏng từng bước

| Lượt | Phần đã ghi |
| --- | --- |
| 1 | -3 -1 |
| 2 | -3 -1 2 0 5 |

Số 0 thuộc nhóm thứ hai.

### 2.4. Độ phức tạp

- Thời gian O(n).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 2 -3 0 -1 5` | `-3 -1 2 0 5` |
| 2 | `1 / 1` | `1` |
| 3 | `2 / -2 -4` | `-2 -4` |
| 4 | `2 / 1 0` | `1 0` |
| 5 | `3 / 0 -1 0` | `-1 0 0` |
