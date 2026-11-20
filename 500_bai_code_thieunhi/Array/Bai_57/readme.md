# Bài 57. Liệt kê các cách viết n thành tổng các số nguyên dương

## 1. Yêu cầu bài tập

Cho một số nguyên dương `n`. Liệt kê tất cả cách viết `n` thành tổng các số từ 1 đến `n`. Một số có thể được dùng nhiều lần. Hai cách chỉ khác thứ tự được tính là một. Mỗi dòng in một cách theo thứ tự không giảm.

**Dữ liệu vào**

Nhập một số nguyên dương `n`.

**Ví dụ**

Đầu vào

    4

Kết quả

    1 1 1 1
    1 1 2
    1 3
    2 2
    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dùng quay lui để xây dựng lần lượt các số hạng. Sau khi chọn `x`, giới hạn số tiếp theo từ `x` trở lên. Nhờ vậy, nhánh `1 + 3` được giữ lại và nhánh `3 + 1` không được tạo. Cho phép chọn lại `x` để vẫn sinh được `2 + 2`.

### 2.2. Các bước thực hiện

1. Khởi tạo `remaining = n`, `start = 1`, `length = 0`.
2. Nếu `remaining = 0`, in `length` phần tử đầu của `path` rồi quay về.
3. Thử từng `x` từ `start` đến `remaining`. Ghi `x` vào `path[length]`.
4. Gọi đệ quy với tổng còn lại `remaining - x` và giới hạn dưới mới là `x`.
5. Khi quay về, thử giá trị kế tiếp. Phần tử ở cùng độ sâu sẽ được ghi đè.

### 2.3. Mô phỏng từng bước

Xét `n = 4`. Các nhánh cho kết quả theo thứ tự sau.

| Lần in | Dãy đã chọn | Tổng còn lại qua mỗi lần chọn |
| --- | --- | --- |
| 1 | `1 1 1 1` | 4 → 3 → 2 → 1 → 0 |
| 2 | `1 1 2` | 4 → 3 → 2 → 0 |
| 3 | `1 3` | 4 → 3 → 0 |
| 4 | `2 2` | 4 → 2 → 0 |
| 5 | `4` | 4 → 0 |

Ví dụ, nhánh bắt đầu bằng 3 còn thiếu 1 nhưng số tiếp theo phải ít nhất là 3. Vòng lặp không chạy nên nhánh này dừng.

### 2.4. Độ phức tạp

- Gọi `p(n)` là số cách phân tích `n`. Thời gian **O(n · p(n))** kể cả in kết quả. Mỗi nút là một phân tích của một tổng từ 0 đến n, mỗi tổng có tối đa `p(n)` cách. Mỗi kết quả có tối đa n số hạng.
- Bộ nhớ phụ **O(n)** cho mảng `path` và ngăn xếp đệ quy. Nên thử với n nhỏ vì số dòng tăng nhanh.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4` | `1 1 1 1 / 1 1 2 / 1 3 / 2 2 / 4` |
| 2 | `1` | `1` |
| 3 | `2` | `1 1 / 2` |
| 4 | `3` | `1 1 1 / 1 2 / 3` |
| 5 | `5` | `1 1 1 1 1 / 1 1 1 2 / 1 1 3 / 1 2 2 / 1 4 / 2 3 / 5` |