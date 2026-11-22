# Bài 62. Độ chênh lệch lớn nhất giữa tổng hai mảng con không giao nhau

## 1. Yêu cầu bài tập

Tìm hai đoạn liên tiếp trong mảng, mỗi đoạn không rỗng và hai đoạn không dùng chung vị trí, sao cho trị tuyệt đối của hiệu hai tổng lớn nhất. Hai đoạn có thể cách nhau. In độ chênh lệch lớn nhất hoặc `Khong co` nếu `n < 2`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    2 -5 4 -1

Kết quả

    9

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mọi cặp đoạn hợp lệ đều có một điểm cắt nằm giữa chúng. Với mỗi điểm cắt, chỉ cần biết tổng đoạn con lớn nhất và nhỏ nhất của từng phía. Hai ứng viên là `maxTrái - minPhải` và `maxPhải - minTrái`. Lấy số lớn hơn đã bao quát cả hai dấu của hiệu.

### 2.2. Các bước thực hiện

1. Duyệt từ trái sang phải. Tại `i`, chọn giữa bắt đầu đoạn mới từ `a[i]` và nối `a[i]` vào đoạn trước. Làm riêng cho tổng lớn nhất và nhỏ nhất.
2. Lưu vào `left[i]` hai tổng cực trị của mọi đoạn nằm trong `[0, i]`, kể cả các đoạn kết thúc trước `i`.
3. Duyệt ngược để tính tương tự cho đoạn `[i, n-1]`. Chỉ cần giữ hai cực trị hiện tại của phía phải.
4. Thử điểm cắt ngay trước `i` bằng cách ghép `left[i-1]` với `right`. Cập nhật đáp án theo cả hai chiều.

### 2.3. Mô phỏng từng bước

Xét `[2, -5, 4, -1]`. Mỗi cặp trong bảng ghi `(tổng nhỏ nhất, tổng lớn nhất)` của các đoạn con không rỗng ở phía tương ứng.

| Cắt trước i | Trái | Phải | Hai hiệu | Tốt nhất đến lúc này |
| --- | --- | --- | --- | --- |
| 3 | (−5, 4) | (−1, −1) | 5 và 4 | 5 |
| 2 | (−5, 2) | (−1, 4) | 3 và 9 | 9 |
| 1 | (2, 2) | (−5, 4) | 7 và 2 | 9 |

Chọn hai đoạn `[-5]` và `[4]`. Độ chênh lệch là `4 - (-5) = 9`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** với một lượt đi và một lượt về.
- Bộ nhớ phụ **O(n)** cho mảng `left`. Các tổng dùng `long long`.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 2 -5 4 -1` | `9` |
| 2 | `11 / -3 -2 6 -3 5 -9 3 4 -1 -8 2` | `19` |
| 3 | `3 / -5 -2 -1` | `6` |
| 4 | `4 / 1 2 3 4` | `8` |
| 5 | `3 / 0 0 0` | `0` |
| 6 | `1 / 7` | `Khong co` |
| 7 | `2 / -2147483648 2147483647` | `4294967295` |
