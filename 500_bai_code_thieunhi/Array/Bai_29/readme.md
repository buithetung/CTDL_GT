# Tìm mảng con có tổng bằng giá trị cho trước

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên và tổng cần tìm `target`.
Tìm và in ra một đoạn gồm các phần tử liên tiếp có tổng bằng `target`.

- Đoạn phải có ít nhất một phần tử.
- Mảng có thể chứa số âm, số dương và số 0.
- Nếu có nhiều đáp án, chỉ cần in một đoạn.
- Nếu không có đáp án, in `Khong tim thay mang con.`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Sử dụng tổng tiền tố và bảng băm

Gọi `prefix[j]` là tổng các phần tử đứng trước chỉ số `j`.
Sau khi cộng `array[i]`, biến `sum` là tổng từ chỉ số `0` đến `i`.

Tổng đoạn từ `j` đến `i` bằng `sum - prefix[j]`.
Vì vậy, ta cần tìm `j` sao cho `prefix[j] = sum - target`.

1. Khởi tạo `sum = 0` và gán các phần tử của `head` bằng `-1`.
2. Trước khi cộng `array[i]`, lưu `prefix[i] = sum` và đưa chỉ số `i` vào bảng băm.
3. Cộng `array[i]` vào `sum` rồi tính `k = sum - target`.
4. Duyệt các chỉ số cùng vị trí băm với `k`. Nếu `prefix[j] == k`, in đoạn từ `j` đến `i` rồi dừng.
5. Nếu duyệt hết mảng mà chưa tìm thấy, in thông báo.

Mảng `head` lưu chỉ số đầu tiên tại mỗi vị trí băm.
Mảng `next` nối các chỉ số có cùng vị trí băm.

### 2.2. Ví dụ minh họa

Với `array = {2, 6, 0, 9, 7, 3, 1, 4, 1, 10}` và `target = 15`

| i | array[i] | sum | sum - target | Kết quả |
| --- | --- | --- | --- | --- |
| 0 | 2 | 2 | -13 | Chưa tìm thấy |
| 1 | 6 | 8 | -7 | Chưa tìm thấy |
| 2 | 0 | 8 | -7 | Chưa tìm thấy |
| 3 | 9 | 17 | 2 | Tìm thấy prefix[1] = 2 |

Đoạn từ chỉ số `1` đến `3` là `{6, 0, 9}`, có tổng bằng `17 - 2 = 15`.

### 2.3. Độ phức tạp

- Thời gian trung bình **O(n)**, xấu nhất **O(n²)** khi nhiều giá trị cùng vị trí băm.
- Bộ nhớ phụ **O(n)**.

## 3. Test case kiểm tra độ chính xác

Nhập lần lượt `n`, các phần tử của mảng và `target`.

| Test | Mảng | target | Output |
| --- | --- | --- | --- |
| 1 | `2 6 0 9 7 3 1 4 1 10` | 15 | `{6, 0, 9}` |
| 2 | `0 5 -7 1 -4 7 6 1 4 1 10` | 15 | `{1, -4, 7, 6, 1, 4}` |
| 3 | `0 5 -7 1 -4 7 6 1 4 1 10` | -3 | `{1, -4}` |
| 4 | `5 -2` | 3 | `{5, -2}` |
| 5 | `0 2 3` | 0 | `{0}` |
| 6 | `1 2 3` | 7 | `Khong tim thay mang con.` |