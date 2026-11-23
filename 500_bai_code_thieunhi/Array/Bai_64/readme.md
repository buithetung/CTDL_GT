# Bài 64. Chia mảng thành hai đoạn có tổng bằng nhau

## 1. Yêu cầu bài tập

Chọn một điểm cắt để chia toàn bộ mảng thành hai đoạn liên tiếp, không rỗng và có tổng bằng nhau. In hai đoạn trên hai dòng. Nếu có nhiều cách, chọn điểm cắt đầu tiên từ trái sang phải. Nếu không có, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    1 2 3 4 2

Kết quả

    1 2 3
    4 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tính trước tổng `total` của cả mảng. Sau khi lấy các phần tử từ đầu đến `i` với tổng `left`, phần còn lại có tổng `total - left`. Cách này cũng đúng với số âm vì không giả sử tổng tăng dần.

### 2.2. Các bước thực hiện

1. Duyệt mảng một lần để tính `total`.
2. Đặt `left = 0`. Lần lượt cộng `a[i]` vào `left`, với `i` từ 0 đến `n - 2`.
3. Khi `left == total - left`, in hai đoạn `[0, i]` và `[i + 1, n - 1]`, sau đó dừng.
4. Nếu hết vòng lặp mà chưa gặp điểm cắt, in `Khong co`.

### 2.3. Mô phỏng từng bước

Với `[1, 2, 3, 4, 2]`, tổng cả mảng bằng 12.

| Cắt sau chỉ số | Tổng trái | Tổng phải | Quyết định |
| --- | --- | --- | --- |
| 0 | 1 | 11 | Tiếp tục |
| 1 | 3 | 9 | Tiếp tục |
| 2 | 6 | 6 | Dừng và in hai đoạn |

Hai đoạn `[1, 2, 3]` và `[4, 2]` cùng có tổng bằng 6.

### 2.4. Độ phức tạp

- Thời gian **O(n)** kể cả in hai đoạn.
- Bộ nhớ phụ **O(1)**. Hai biến tổng sử dụng `long long`.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 1 2 3 4 2` | `1 2 3 / 4 2` |
| 2 | `4 / 1 -1 2 -2` | `1 -1 / 2 -2` |
| 3 | `3 / 1 2 4` | `Khong co` |
| 4 | `1 / 0` | `Khong co` |
| 5 | `3 / 0 0 0` | `0 / 0 0` |
| 6 | `2 / -5 -5` | `-5 / -5` |
| 7 | `2 / 2 -2` | `Khong co` |
