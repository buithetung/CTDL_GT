# Bài 76. Tích nhỏ nhất của ba phần tử

## 1. Yêu cầu bài tập

Chọn ba vị trí khác nhau sao cho tích của ba số nhỏ nhất. In tích, hoặc `Khong co` nếu thiếu phần tử. Bản C99 dùng GCC để báo `Tran so` khi tích vượt phạm vi `long long`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    4 -1 3 5 9

Kết quả

    -45

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Với các số không âm, lấy ba số nhỏ nhất. Nếu có số âm, có thể tạo tích âm bằng ba số âm hoặc một số âm và hai số dương. Chỉ cần so sánh hai ứng viên gồm ba số nhỏ nhất và số nhỏ nhất ghép với hai số lớn nhất. Cả hai đều chứa `x` nhỏ nhất. Khi `x < 0`, cặp có tích lớn hơn sẽ cho kết quả nhỏ hơn sau khi nhân với `x`.

### 2.2. Các bước thực hiện

1. Sắp thứ tự ba số đầu để khởi tạo các cực trị.
2. Đọc lần lượt từng số còn lại và cập nhật đồng thời hai nhóm cực trị.
3. Chọn tích cặp phù hợp với dấu của `x`. Nhân lần cuối có kiểm tra tràn số.

### 2.3. Mô phỏng từng bước

| Đã xét | Ba số nhỏ nhất | Hai số lớn nhất |
| --- | --- | --- |
| 4, −1, 3 | −1, 3, 4 | 4, 3 |
| Thêm 5 | −1, 3, 4 | 5, 4 |
| Thêm 9 | −1, 3, 4 | 9, 5 |

Vì `x = -1`, chọn tích cặp lớn hơn là `9 × 5 = 45`. Kết quả bằng −45.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì chỉ quét một lượt.
- Bộ nhớ phụ **O(1)** cho năm giá trị cực trị.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 4 -1 3 5 9` | `-45` |
| 2 | `5 / 1 4 10 -2 4` | `-80` |
| 3 | `5 / 3 4 1 2 5` | `6` |
| 4 | `4 / -6 -5 -4 -1` | `-120` |
| 5 | `4 / -2 -1 0 3` | `0` |
| 6 | `2 / 2 2` | `Khong co` |
| 7 | `3 / 2147483647 2147483647 2147483647` | `Tran so` |