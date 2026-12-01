# Bài 85. Đổi một số 0 để có đoạn toàn 1 dài nhất bằng cửa sổ trượt

## 1. Yêu cầu bài tập

Với mảng nhị phân, chọn một số 0 để đổi thành 1 nhằm thu được đoạn toàn số 1 dài nhất. In chỉ số cần đổi (từ 0) và độ dài đạt được. Nếu hòa, chọn chỉ số nhỏ nhất. Nếu mảng đã toàn số 1, in `-1` kèm độ dài mảng.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    10
    0 0 1 0 1 1 1 0 1 1

Kết quả

    7 6

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Cửa sổ có nhiều nhất một số 0 sẽ trở thành một đoạn toàn 1 sau tối đa một lần đổi. Khi gặp số 0 mới, bỏ phần từ đầu cửa sổ đến hết số 0 cũ để giữ cửa sổ hợp lệ dài nhất kết thúc tại vị trí đang xét.

### 2.2. Các bước thực hiện

1. Đặt `left = 0` và `zero = -1`.
2. Duyệt `right` từ trái sang phải. Nếu gặp 0, gán `left = zero + 1` trước khi cập nhật `zero = right`.
3. Tính độ dài `right - left + 1`. Chỉ lưu đáp án mới nếu dài hơn hẳn.
4. In chỉ số đã lưu và độ dài.

### 2.3. Mô phỏng từng bước

| right | left | Vị trí 0 trong cửa sổ | Độ dài tốt nhất |
| --- | --- | --- | --- |
| 0 | 0 | 0 | 1 |
| 1 | 1 | 1 | 1 |
| 2 | 1 | 1 | 2 |
| 3 | 2 | 3 | 2 |
| 4 đến 6 | 2 | 3 | 3 rồi 4 rồi 5 |
| 7 | 4 | 7 | 5 |
| 8 đến 9 | 4 | 7 | 5 rồi 6 |

Đổi vị trí 7 sẽ nối ba số 1 bên trái với hai số 1 bên phải. Đoạn `[4, 9]` dài 6.

### 2.4. Độ phức tạp

- Thời gian **O(n)** với một lượt duyệt.
- Bộ nhớ phụ **O(1)**.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `10 / 0 0 1 0 1 1 1 0 1 1` | `7 6` |
| 2 | `3 / 1 1 1` | `-1 3` |
| 3 | `3 / 0 0 0` | `0 1` |
| 4 | `5 / 1 0 1 0 1` | `1 3` |
| 5 | `1 / 0` | `0 1` |
| 6 | `3 / 1 1 0` | `2 3` |
| 7 | `3 / 0 1 1` | `0 3` |
