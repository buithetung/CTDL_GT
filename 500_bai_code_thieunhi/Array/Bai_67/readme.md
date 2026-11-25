# Bài 67. In các đoạn không lặp phần tử và không thể mở rộng

## 1. Yêu cầu bài tập

Liệt kê các đoạn liên tiếp có các giá trị đôi một khác nhau và không thể kéo dài thêm ở đầu nào mà vẫn giữ tính chất này. Theo ví dụ của đề, các đoạn được in có thể dài khác nhau. Hai đoạn ở vị trí khác nhau được tính riêng.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    5 2 3 5 4 3

Kết quả

    5 2 3
    2 3 5 4
    5 4 3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trong khi quét, giữ cửa sổ không trùng dài nhất kết thúc ngay trước phần tử đang xét. Nếu số mới đã xuất hiện trong cửa sổ, ta vừa gặp giới hạn bên phải của đoạn cũ. Biên trái cũ cũng đã xa nhất có thể, nên đoạn này đủ điều kiện in.

### 2.2. Các bước thực hiện

1. Đặt `left = 0`. Bảng băm ghi vị trí xuất hiện gần nhất của từng số.
2. Với mỗi `right`, tìm vị trí cũ của `a[right]`. Nếu vị trí đó nhỏ hơn `left`, số này không còn trong cửa sổ.
3. Nếu vị trí cũ nằm trong cửa sổ, in đoạn từ `left` đến `right - 1`, rồi chuyển `left` đến ngay sau vị trí cũ.
4. Cập nhật vị trí gần nhất thành `right`. Sau vòng lặp, in cửa sổ cuối cùng.

### 2.3. Mô phỏng từng bước

Xét `[5, 2, 3, 5, 4, 3]`.

| right | Giá trị | Vị trí cũ | Đoạn vừa in | left sau bước |
| --- | --- | --- | --- | --- |
| 0 | 5 | Chưa có | — | 0 |
| 1 | 2 | Chưa có | — | 0 |
| 2 | 3 | Chưa có | — | 0 |
| 3 | 5 | 0 | `5 2 3` | 1 |
| 4 | 4 | Chưa có | — | 1 |
| 5 | 3 | 2 | `2 3 5 4` | 3 |
| Hết mảng | — | — | `5 4 3` | 3 |

Đoạn cuối không thêm được số 3 ngay bên trái vì đã chứa 3 ở cuối.

### 2.4. Độ phức tạp

- Gọi `T` là tổng số phần tử được in. Thời gian trung bình **O(n + T)** với bảng băm, xấu nhất **O(n²)**. Các đoạn giao nhau có thể khiến `T` đạt bậc hai.
- Bộ nhớ phụ **O(n)** cho bảng vị trí.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 5 2 3 5 4 3` | `5 2 3 / 2 3 5 4 / 5 4 3` |
| 2 | `3 / 1 2 3` | `1 2 3` |
| 3 | `3 / 5 5 5` | `5 / 5 / 5` |
| 4 | `4 / 1 2 2 1` | `1 2 / 2 1` |
| 5 | `3 / -1 0 -1` | `-1 0 / 0 -1` |
| 6 | `1 / 8` | `8` |