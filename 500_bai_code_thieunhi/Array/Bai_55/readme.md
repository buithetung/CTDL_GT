# Bài 55. In các bộ ba lập thành cấp số cộng

## 1. Yêu cầu bài tập

Cho mảng số nguyên dương phân biệt, đã sắp xếp tăng dần. In mọi bộ ba `a[i], a[j], a[k]` với `i < j < k` lập thành cấp số cộng. Nếu không có đáp án, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    5 8 9 11 12 15

Kết quả

    5 8 11
    9 12 15

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Ba số `x, y, z` lập thành cấp số cộng khi `y - x = z - y`, tương đương `x + z = 2y`. Cố định số giữa `y`, ta chỉ cần điều chỉnh tổng hai số ngoài.

### 2.2. Các bước thực hiện

1. Chọn chỉ số giữa `j` từ 1 đến `n - 2`. Đặt `i = j - 1`, `k = j + 1`.
2. Nếu `a[i] + a[k] < 2 * a[j]`, tăng `k` để tăng tổng.
3. Nếu tổng lớn hơn đích, giảm `i` để giảm tổng.
4. Nếu bằng nhau, in bộ ba rồi giảm `i` và tăng `k`. Vì các số phân biệt, giữ nguyên một đầu sẽ không cho thêm đáp án với cùng `j`.
5. Khi một con trỏ vượt biên, chuyển sang số giữa kế tiếp.

### 2.3. Mô phỏng từng bước

Với `[5, 8, 9, 11, 12, 15]` ta có các bước sau.

| Số giữa | Tổng cần tìm | Tổng hai đầu lần lượt | Kết quả |
| --- | --- | --- | --- |
| 8 | 16 | 5 + 9 = 14, 5 + 11 = 16 | `5 8 11` |
| 9 | 18 | 8 + 11 = 19, 5 + 11 = 16, 5 + 12 = 17, 5 + 15 = 20 | Không có |
| 11 | 22 | 9 + 12 = 21, 9 + 15 = 24, 8 + 15 = 23, 5 + 15 = 20 | Không có |
| 12 | 24 | 11 + 15 = 26, 9 + 15 = 24 | `9 12 15` |

Cả hai bộ tìm được đều có công sai bằng 3.

### 2.4. Độ phức tạp

- Thời gian **O(n²)**. Có tối đa `n - 2` vị trí giữa, mỗi lần quét hai con trỏ tốn O(n).
- Bộ nhớ phụ **O(1)**, từng bộ được in ngay khi tìm thấy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 5 8 9 11 12 15` | `5 8 11 / 9 12 15` |
| 2 | `5 / 1 2 3 4 5` | `1 2 3 / 2 3 4 / 1 3 5 / 3 4 5` |
| 3 | `3 / 1 2 4` | `Khong co` |
| 4 | `2 / 1 9` | `Khong co` |
| 5 | `3 / 2 6 10` | `2 6 10` |
| 6 | `3 / 2147483645 2147483646 2147483647` | `2147483645 2147483646 2147483647` |
