# Bài 50. Kiểm tra sự tồn tại của bốn phần tử có tổng cho trước

## 1. Yêu cầu bài tập

Cho mảng số nguyên và tổng `target`. Kiểm tra xem có thể chọn bốn vị trí khác nhau sao cho tổng bốn số bằng `target` hay không. In `Co` nếu tồn tại, ngược lại in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `target`.

**Ví dụ**

Đầu vào

    8
    2 7 4 0 9 5 1 3
    20

Kết quả

    Co

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sau khi sắp xếp tăng dần, cố định `i` và `j`. Trong đoạn bên phải `j`, cần tìm một cặp có tổng bằng `target - a[i] - a[j]`. Nếu tổng hiện tại quá nhỏ, ghép `a[left]` với bất cứ số nhỏ hơn `a[right]` cũng không đủ. Vì thế có thể tăng `left`. Lập luận tương tự cho `right` khi tổng quá lớn.

### 2.2. Các bước thực hiện

1. Sắp xếp mảng theo thứ tự tăng dần.
2. Lần lượt chọn `i < j`, chừa ít nhất hai phần tử phía sau.
3. Đặt `left = j + 1`, `right = n - 1`. Tính tổng bằng `long long` để tránh tràn khi cộng bốn số `int` 32 bit.
4. Nếu tổng nhỏ hơn đích thì tăng `left`, nếu lớn hơn thì giảm `right`. Khi bằng đích, trả về 1 ngay.
5. Nếu đã duyệt hết mà chưa tìm thấy, trả về 0.

### 2.3. Mô phỏng từng bước

Mảng đã sắp xếp là `[0, 1, 2, 3, 4, 5, 7, 9]`. Cần tìm tổng bằng 20.

| Hai số cố định | Hai số còn lại | Tổng | Xử lý |
| --- | --- | --- | --- |
| 0, 1 | 2 và 9 đến 7 và 9 | 12 đến 17 | Hết cặp, tăng j |
| 0, 2 | 3 và 9 đến 7 và 9 | 14 đến 18 | Hết cặp, tăng j |
| 0, 3 | 4 và 9 đến 7 và 9 | 16 đến 19 | Hết cặp, tăng j |
| 0, 4 | 5 và 9 | 18 | Tăng left |
| 0, 4 | 7 và 9 | 20 | In `Co` và dừng |

Bộ `(0, 4, 7, 9)` là một đáp án hợp lệ.

### 2.4. Độ phức tạp

- Thời gian **O(n³)** với bước sắp xếp O(n log n). Có O(n²) cách cố định hai vị trí và mỗi lần quét tốn O(n).
- Phần tìm kiếm dùng **O(1)** bộ nhớ phụ. Bộ nhớ của `qsort` phụ thuộc thư viện C.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 2 7 4 0 9 5 1 3 / 20` | `Co` |
| 2 | `5 / 2 2 2 2 2 / 8` | `Co` |
| 3 | `3 / 1 2 3 / 6` | `Khong co` |
| 4 | `4 / -3 -1 0 4 / 0` | `Co` |
| 5 | `4 / 1 2 3 4 / 11` | `Khong co` |
| 6 | `4 / 2147483647 2147483647 1 1 / 4294967296` | `Co` |
| 7 | `6 / -2 -1 0 0 1 2 / 0` | `Co` |