# Bài 122. Vị trí đầu và cuối của một số trong mảng đã sắp xếp

## 1. Yêu cầu bài tập

Cho mảng không giảm, in chỉ số đầu và cuối của `k` tính từ 0. Nếu thiếu, in `-1 -1`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    5
    1 2 2 2 5
    2

Kết quả

    1 3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Các phần tử bằng khóa nằm liền nhau trong đoạn nửa mở `[l,h)`.

### 2.2. Các bước thực hiện

1. Tìm vị trí `l` đầu tiên có giá trị ít nhất bằng khóa.
2. Tìm vị trí `h` đầu tiên có giá trị lớn hơn khóa.
3. Nếu hai mốc khác nhau thì in `l` và `h - 1`.

### 2.3. Mô phỏng từng bước

| Mốc | Điều kiện | Chỉ số |
| --- | --- | --- |
| l | a[i] >= 2 | 1 |
| h | a[i] > 2 | 4 |

Các chỉ số từ 1 đến 3 đều chứa số 2.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 1 2 2 2 5 / 2` | `1 3` |
| 2 | `1 / 1 / 1` | `0 0` |
| 3 | `2 / 1 2 / 3` | `-1 -1` |
| 4 | `2 / 0 0 / 0` | `0 1` |
| 5 | `3 / 1 3 4 / 2` | `-1 -1` |
