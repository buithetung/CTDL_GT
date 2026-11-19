# Bài 56. In các bộ ba lập thành cấp số nhân có công bội nguyên

## 1. Yêu cầu bài tập

Cho mảng số nguyên dương phân biệt, đã sắp xếp tăng dần. In mọi bộ ba `x, y, z` theo thứ tự trong mảng tạo thành cấp số nhân có công bội nguyên. Nếu không có đáp án, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    1 2 6 10 18 54

Kết quả

    2 6 18
    6 18 54

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Vì các số dương, điều kiện hai tỉ số bằng nhau tương đương `x * z = y * y`. Để công bội là số nguyên, còn phải có `y % x == 0`. Ví dụ, `(4, 6, 9)` thỏa đẳng thức tích nhưng có công bội 1,5 nên bị loại.

### 2.2. Các bước thực hiện

1. Cố định `j` làm vị trí giữa, khởi tạo `i = j - 1`, `k = j + 1`.
2. Tính `target = 1LL * a[j] * a[j]` và `value = 1LL * a[i] * a[k]`. Kiểu `long long` đủ chứa tích hai số `int` dương 32 bit.
3. Nếu `value < target`, tăng `k`. Nếu `value > target`, giảm `i`.
4. Khi hai tích bằng nhau, kiểm tra chia hết trước khi in. Sau đó dịch cả hai con trỏ ra ngoài vì các phần tử phân biệt.
5. Lặp lại với từng vị trí giữa.

### 2.3. Mô phỏng từng bước

Với `[1, 2, 6, 10, 18, 54]`, xét lần lượt từng số giữa.

| Số giữa | Bình phương | Tích hai đầu lần lượt | Kết quả |
| --- | --- | --- | --- |
| 2 | 4 | 1 × 6 = 6 | Không có |
| 6 | 36 | 2 × 10 = 20, 2 × 18 = 36, 1 × 54 = 54 | `2 6 18` |
| 10 | 100 | 6 × 18 = 108, 2 × 18 = 36, 2 × 54 = 108, 1 × 54 = 54 | Không có |
| 18 | 324 | 10 × 54 = 540, 6 × 54 = 324 | `6 18 54` |

Hai bộ đều có công bội 3.

### 2.4. Độ phức tạp

- Thời gian **O(n²)**. Có tối đa `n - 2` vị trí giữa, mỗi lần quét hai con trỏ tốn O(n).
- Bộ nhớ phụ **O(1)**, từng bộ được in ngay khi tìm thấy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 2 6 10 18 54` | `2 6 18 / 6 18 54` |
| 2 | `3 / 4 6 9` | `Khong co` |
| 3 | `4 / 1 2 4 16` | `1 2 4 / 1 4 16` |
| 4 | `8 / 2 8 10 15 16 30 32 64` | `2 8 32 / 8 16 32 / 16 32 64` |
| 5 | `2 / 1 9` | `Khong co` |
| 6 | `3 / 50000 100000 200000` | `50000 100000 200000` |
