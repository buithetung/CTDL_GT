# Bài 105. Merge Sort

## 1. Yêu cầu bài tập

Sắp xếp mảng số nguyên theo thứ tự không giảm bằng Merge Sort.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    4 1 3 2

Kết quả

    1 2 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Chia đôi mảng cho đến khi mỗi đoạn chỉ còn một số. Khi ghép, luôn lấy số nhỏ hơn ở đầu hai đoạn.

### 2.2. Các bước thực hiện

1. Chia đoạn tại `mid`.
2. Gọi đệ quy cho hai nửa.
3. Trộn vào mảng phụ, chép phần còn lại rồi chép ngược về mảng ban đầu.

### 2.3. Mô phỏng từng bước

| Đoạn | Sau khi trộn |
| --- | --- |
| 4 1 | 1 4 |
| 3 2 | 2 3 |
| 1 4 và 2 3 | 1 2 3 4 |

Ưu tiên nửa trái khi bằng nhau nên thứ tự tương đối của các phần tử bằng nhau được giữ nguyên.

### 2.4. Độ phức tạp

- Thời gian O(n log n).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 4 1 3 2` | `1 2 3 4` |
| 2 | `1 / 8` | `8` |
| 3 | `4 / 2 2 1 2` | `1 2 2 2` |
| 4 | `3 / -2 -1 0` | `-2 -1 0` |
| 5 | `5 / 5 4 3 2 1` | `1 2 3 4 5` |
| 6 | `12 / 3 0 -2 1 0 -3 8 7 5 6 4 9` | `-3 -2 0 0 1 3 4 5 6 7 8 9` |
