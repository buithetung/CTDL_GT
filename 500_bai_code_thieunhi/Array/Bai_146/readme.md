# Bài 146. Tìm Floor và Ceil trong mảng đã sắp xếp bằng đệ quy

## 1. Yêu cầu bài tập

Cho mảng không giảm. In giá trị lớn nhất không vượt quá `k` và giá trị nhỏ nhất không dưới `k`. In `NA` cho phía không tồn tại.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    4
    1 4 8 9
    6

Kết quả

    4 8

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tìm vị trí đầu tiên có giá trị ít nhất bằng khóa bằng đệ quy trên đoạn nửa mở.

### 2.2. Các bước thực hiện

1. Nếu phần tử giữa nhỏ hơn khóa, bỏ đoạn đến giữa.
2. Ngược lại thu biên phải về giữa.
3. Khi hai biên gặp nhau, kiểm tra trường hợp bằng khóa rồi xét hai giá trị kề vị trí tìm được.

### 2.3. Mô phỏng từng bước

| Đoạn | Giữa | Đoạn tiếp |
| --- | --- | --- |
| [0,4) | 8 | [0,2) |
| [0,2) | 4 | [2,2) |

Khóa 6 nằm giữa 4 và 8.

### 2.4. Độ phức tạp

- Thời gian O(log n).
- Bộ nhớ phụ O(log n) do đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 1 4 8 9 / 6` | `4 8` |
| 2 | `2 / 1 3 / 0` | `NA 1` |
| 3 | `1 / 2 / 7` | `2 NA` |
| 4 | `3 / -3 -1 1 / -1` | `-1 -1` |
| 5 | `3 / 3 3 3 / 3` | `3 3` |
