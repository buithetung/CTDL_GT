# Bài 59. In các bộ ba có tổng không vượt quá ngưỡng

## 1. Yêu cầu bài tập

Cho một mảng số nguyên và ngưỡng `limit`. In mọi bộ ba phần tử lấy từ ba vị trí khác nhau có tổng nhỏ hơn hoặc bằng `limit`. Mỗi cách chọn ba vị trí được tính một lần, nên nếu mảng có phần tử trùng, hai dòng kết quả có thể giống nhau. In `Khong co` khi không có bộ nào.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `limit`.

**Ví dụ**

Đầu vào

    7
    2 7 4 9 5 1 3
    10

Kết quả

    1 2 3
    1 2 4
    1 2 5
    1 2 7
    1 3 4
    1 3 5
    1 4 5
    2 3 4
    2 3 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sắp xếp tăng dần và cố định `a[i]`. Nếu `a[i] + a[left] + a[right]` không vượt ngưỡng, thay `a[right]` bằng bất kỳ phần tử nào từ `left + 1` đến `right` vẫn thỏa mãn. Ta in được cả nhóm trong một bước.

### 2.2. Các bước thực hiện

1. Sắp xếp mảng tăng dần và chọn `i` từ 0 đến `n - 3`.
2. Đặt `left = i + 1`, `right = n - 1`.
3. Nếu tổng vượt ngưỡng, giảm `right`. Tăng `left` lúc này chỉ có thể làm tổng giữ nguyên hoặc tăng.
4. Nếu tổng hợp lệ, in tất cả các bộ `(a[i], a[left], a[k])` với `left < k ≤ right`, rồi tăng `left`.
5. Khi hai con trỏ gặp nhau, chuyển sang `i` kế tiếp.

### 2.3. Mô phỏng từng bước

Với `limit = 10`, mảng sau sắp xếp là `[1, 2, 3, 4, 5, 7, 9]`.

| Hai số đầu | Số cuối đang thử | Xử lý | Số bộ mới |
| --- | --- | --- | --- |
| 1, 2 | 9 rồi 7 | 12 > 10, giảm về 7. In với 3, 4, 5, 7 | 4 |
| 1, 3 | 7 rồi 5 | 11 > 10, giảm về 5. In với 4, 5 | 2 |
| 1, 4 | 5 | Tổng bằng 10, in với 5 | 1 |
| 2, 3 | 9 rồi 7 rồi 5 | Giảm đến 5. In với 4, 5 | 2 |
| 2, 4 | 5 | Tổng bằng 11, không in | 0 |

Từ số đầu 3 trở đi, tổng nhỏ nhất đã là `3 + 4 + 5 = 12`. Có tất cả 9 bộ.

### 2.4. Độ phức tạp

- Gọi `T` là số bộ được in. Thời gian **O(n² + T)** với sắp xếp O(n log n). Trường hợp mọi bộ đều thỏa mãn thì `T = n(n − 1)(n − 2)/6`, nên thời gian là **O(n³)**.
- Phần quét dùng **O(1)** bộ nhớ phụ. Bộ nhớ sắp xếp phụ thuộc vào `qsort`.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 2 7 4 9 5 1 3 / 10` | `1 2 3 / 1 2 4 / 1 2 5 / 1 2 7 / 1 3 4 / 1 3 5 / 1 4 5 / 2 3 4 / 2 3 5` |
| 2 | `3 / 3 1 2 / 6` | `1 2 3` |
| 3 | `3 / 1 2 3 / 5` | `Khong co` |
| 4 | `2 / 1 2 / 9` | `Khong co` |
| 5 | `4 / -4 1 0 3 / 0` | `-4 0 1 / -4 0 3 / -4 1 3` |
| 6 | `4 / 1 1 1 1 / 3` | `1 1 1 / 1 1 1 / 1 1 1 / 1 1 1` |