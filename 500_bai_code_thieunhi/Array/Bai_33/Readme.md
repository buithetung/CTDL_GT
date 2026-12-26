# Tìm đường đi có tổng lớn nhất qua hai mảng đã sắp xếp

## 1. Yêu cầu bài tập

Cho hai mảng số nguyên `X` và `Y` đã sắp xếp tăng dần.

Bắt đầu từ đầu một trong hai mảng và đi lần lượt đến cuối một mảng.
Chỉ được chuyển mảng tại phần tử chung. Mỗi điểm chung được tính một lần.

In đường đi và tổng lớn nhất.

## 2. Diễn giải các bước thực hiện giải thuật

1. Dùng hai chỉ số `i` và `j` để duyệt `X` và `Y`.
2. Khi hai giá trị khác nhau, cộng giá trị nhỏ hơn vào tổng đoạn tương ứng và tăng chỉ số của mảng đó.
3. Khi gặp phần tử chung, tính nó vào cả hai phương án. Chỉ in và cộng vào kết quả phương án có tổng lớn hơn. Nếu bằng nhau, chọn đoạn của `X`.
4. Bắt đầu đoạn mới ngay sau điểm chung. Khi một mảng đã hết, so sánh tổng hai đoạn cuối và chọn đoạn có tổng lớn hơn.

Hai phương án đều đến cùng một điểm chung nên chọn đoạn có tổng lớn hơn không ảnh hưởng đến các lựa chọn tiếp theo.

| Đoạn tính cả điểm cuối | Tổng X | Tổng Y | Chọn | Tổng tích lũy |
| --- | ---: | ---: | --- | ---: |
| Đầu đến 3 | 3 | 6 | Y | 6 |
| Sau 3 đến 7 | 13 | 12 | X | 19 |
| Sau 7 đến 10 | 18 | 19 | Y | 38 |
| Sau 10 đến 15 | 27 | 26 | X | 65 |
| Sau 15 đến 18 | 18 | 34 | Y | 99 |
| Sau 18 đến cuối | 100 | 75 | X | 199 |

Thời gian **O(n + m)** và bộ nhớ phụ **O(1)**.

## 3. Test case kiểm tra độ chính xác

Nhập `n m` rồi nhập lần lượt hai mảng `X` và `Y`.

| Test | X | Y | Tổng lớn nhất |
| --- | --- | --- | ---: |
| 1 | `3 6 7 8 10 12 15 18 100` | `1 2 3 5 7 9 10 11 15 16 18 25 50` | 199 |
| 2 | `1 3 5` | `2 4 6` | 12 |
| 3 | `1 2 3` | `1 2 3` | 6 |
| 4 | `-5 2 8` | `-1 2 3` | 9 |