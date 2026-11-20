# Bài 58. Thay mỗi phần tử bằng thứ hạng của nó trong mảng

## 1. Yêu cầu bài tập

Cho mảng các số nguyên phân biệt. Thay số nhỏ nhất bằng 1, số nhỏ thứ hai bằng 2 và tiếp tục như vậy. Giữ đúng vị trí ban đầu khi in các hạng. Chương trình hỗ trợ thêm trường hợp có số trùng bằng cách gán cùng hạng cho các số bằng nhau, không bỏ cách hạng.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    7
    10 8 15 12 6 20 1

Kết quả

    4 3 6 5 2 7 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Lưu mỗi số cùng chỉ số gốc của nó. Khi sắp xếp các cặp theo giá trị, ta biết thứ hạng nhờ thứ tự mới và vẫn biết cần ghi hạng về đâu nhờ chỉ số gốc.

### 2.2. Các bước thực hiện

1. Tạo `items[i]` gồm `value = a[i]` và `index = i`.
2. Sắp xếp các cặp tăng dần theo `value`.
3. Khởi tạo hạng 1. Khi gặp giá trị khác giá trị liền trước, tăng hạng thêm 1.
4. Ghi `rank` vào `a[items[i].index]`. Giải phóng mảng phụ và in mảng kết quả.

### 2.3. Mô phỏng từng bước

Với `[10, 8, 15, 12, 6, 20, 1]`, các cặp sau khi sắp xếp được xử lý như sau.

| Giá trị | Chỉ số gốc | Hạng | Vị trí ghi |
| --- | --- | --- | --- |
| 1 | 6 | 1 | a[6] = 1 |
| 6 | 4 | 2 | a[4] = 2 |
| 8 | 1 | 3 | a[1] = 3 |
| 10 | 0 | 4 | a[0] = 4 |
| 12 | 3 | 5 | a[3] = 5 |
| 15 | 2 | 6 | a[2] = 6 |
| 20 | 5 | 7 | a[5] = 7 |

Đọc theo chỉ số ban đầu, kết quả là `4 3 6 5 2 7 1`.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** với `qsort` chạy trong O(n log n). Hai lượt sao chép và ghi hạng tốn O(n).
- Bộ nhớ phụ **O(n)** cho mảng các cặp giá trị và chỉ số.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 10 8 15 12 6 20 1` | `4 3 6 5 2 7 1` |
| 2 | `1 / -5` | `1` |
| 3 | `3 / 3 2 1` | `3 2 1` |
| 4 | `4 / -3 0 6 7` | `1 2 3 4` |
| 5 | `4 / 9 9 5 11` | `2 2 1 3` |
| 6 | `3 / 2147483647 -2147483648 0` | `3 1 2` |
