# Bài 138. Đổi tiền với ít đồng nhất

## 1. Yêu cầu bài tập

Cho các mệnh giá nguyên dương phân biệt, mỗi loại có số lượng không giới hạn và số tiền `k >= 0`. Tìm số đồng ít nhất, in `-1` nếu không đổi được.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    3
    1 2 3
    4

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dùng một đồng x thì cần đổi tiếp số tiền j - x. So sánh với đáp án đã có.

### 2.2. Các bước thực hiện

1. Khởi tạo dp[0] bằng 0 và các ô còn lại bằng -1.
2. Với mỗi mệnh giá x, duyệt j tăng từ x đến k.
3. Nếu j - x đổi được, thử cập nhật bằng `dp[j-x] + 1`.

### 2.3. Mô phỏng từng bước

| Mệnh giá | dp từ 0 đến 4 |
| --- | --- |
| 1 | 0 1 2 3 4 |
| 2 | 0 1 1 2 2 |
| 3 | 0 1 1 1 2 |

Hai đồng 2 là một cách tối ưu.

### 2.4. Độ phức tạp

- Thời gian O(n(k + 1)).
- Bộ nhớ phụ O(k + 1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 1 2 3 / 4` | `2` |
| 2 | `2 / 2 4 / 3` | `-1` |
| 3 | `1 / 5 / 0` | `0` |
| 4 | `1 / 5 / 10` | `2` |
| 5 | `3 / 1 3 4 / 6` | `2` |
