# Tìm đoạn liên tiếp dài nhất có tổng bằng nhau trong hai mảng nhị phân

## 1. Yêu cầu bài tập

Cho hai mảng nhị phân `X` và `Y` cùng độ dài `n`. Tìm đoạn `[l, r]` dài nhất sao cho tổng từ `l` đến `r` trong hai mảng bằng nhau.

Các chỉ số bắt đầu từ 0. Nếu có nhiều đoạn dài nhất, in đoạn đầu tiên. Nếu không có đoạn nào thỏa mãn, in độ dài 0.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Hiệu hai tổng tiền tố

Gọi `D[k]` là tổng `k` phần tử đầu của `X` trừ tổng `k` phần tử đầu của `Y`. Ban đầu `D[0] = 0`.

Nếu `D[p] = D[q]` với `p < q`, hiệu hai tổng trên đoạn `[p, q-1]` bằng `D[q] - D[p] = 0`. Vậy đoạn này có tổng bằng nhau và độ dài `q-p`.

Với mỗi hiệu, chỉ lưu lần xuất hiện đầu tiên để `p` nhỏ nhất và `q-p` lớn nhất.

### 2.2. Các bước thực hiện

1. Tạo mảng `first` gồm `2*n+1` phần tử và gán tất cả bằng `-1` để đánh dấu chưa gặp.
2. Vì `diff` thuộc đoạn `[-n, n]`, dùng `pos = diff+n` để đưa chỉ số về đoạn `[0, 2*n]`. Gán `first[n] = 0` ứng với tiền tố rỗng.
3. Duyệt từ `i = 0` đến `n-1`, cập nhật `diff += X[i] - Y[i]`.
   - Nếu chưa gặp hiệu này, lưu `first[pos] = i+1`.
   - Nếu đã gặp, đoạn từ `first[pos]` đến `i` có độ dài `i+1-first[pos]`. Cập nhật kết quả nếu đoạn này dài hơn.
4. In độ dài lớn nhất và hai chỉ số nếu tìm được đoạn thỏa mãn.

### 2.3. Mô phỏng thuật toán

| i | X[i] | Y[i] | diff | Đoạn tìm được | Độ dài tốt nhất |
| --- | --- | --- | --- | --- | --- |
| 0 | 0 | 0 | 0 | [0, 0] | 1 |
| 1 | 0 | 1 | -1 | Chưa có | 1 |
| 2 | 1 | 1 | -1 | [2, 2] | 1 |
| 3 | 1 | 0 | 0 | [0, 3] | 4 |
| 4 | 1 | 1 | 0 | [0, 4] | 5 |
| 5 | 1 | 0 | 1 | Chưa có | 5 |

Đoạn dài nhất là `[0, 4]`. Hai đoạn `{0, 0, 1, 1, 1}` và `{0, 1, 1, 0, 1}` đều có tổng bằng 3.

### 2.4. Độ phức tạp

- Thời gian **O(n)** để khởi tạo mảng và duyệt dữ liệu.
- Bộ nhớ phụ **O(n)** để lưu mảng `first`.

## 3. Test case kiểm tra độ chính xác

Nhập `n > 0`, sau đó nhập lần lượt hai mảng `X` và `Y`.

| Test | X | Y | Đoạn | Độ dài |
| --- | --- | --- | --- | --- |
| 1 | `0 0 1 1 1 1` | `0 1 1 0 1 0` | [0, 4] | 5 |
| 2 | `1 0 1 0 1 1` | `0 0 0 1 1 0` | [1, 4] | 4 |
| 3 | `1 0 1` | `0 1 1` | [0, 2] | 3 |
| 4 | `1 1 1` | `0 0 0` | Không có | 0 |
| 5 | `0` | `0` | [0, 0] | 1 |