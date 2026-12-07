# Bài 99. Tìm phần tử nhỏ thứ k trong mảng

## 1. Yêu cầu bài tập

Tìm phần tử nhỏ thứ k, với `1 ≤ k ≤ n`. Mỗi vị trí được tính một lần kể cả khi các giá trị bằng nhau. Có thể thay đổi mảng đầu vào.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    6
    7 4 6 3 9 1
    3

Kết quả

    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Giữ k phần tử nhỏ nhất đã gặp trong max-heap. Gốc là phần tử lớn nhất trong nhóm này, tức phần tử nhỏ thứ k của đoạn đã xét. Chỉ thay gốc khi giá trị mới nhỏ hơn gốc.

### 2.2. Các bước thực hiện

1. Dựng max-heap trên đúng k ô đầu tiên của mảng.
2. Duyệt các phần tử còn lại. Nếu `a[i] < a[0]`, ghi giá trị mới vào gốc.
3. Hạ gốc trong vùng k ô để phục hồi tính chất heap. Nếu không thay gốc thì giữ nguyên nhóm.
4. In `a[0]` sau khi xét hết mảng.

### 2.3. Mô phỏng từng bước

| Bước | Heap sau bước | Phần tử nhỏ thứ 3 |
| --- | --- | --- |
| Dựng từ 7, 4, 6 | 7 4 6 | 7 |
| Đọc 3 | 6 4 3 | 6 |
| Đọc 9 | 6 4 3 | 6 |
| Đọc 1 | 4 1 3 | 4 |

Ba số nhỏ nhất là 1, 3, 4. Gốc max-heap bằng 4 nên đáp án là 4.

### 2.4. Độ phức tạp

- Thời gian **O(n log(k + 1))** kể cả trường hợp k = 1. Dựng heap ban đầu tốn O(k).
- Bộ nhớ phụ **O(1)** do dùng trực tiếp k ô đầu và hạ nút bằng vòng lặp.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 7 4 6 3 9 1 / 3` | `4` |
| 2 | `3 / 2 2 1 / 2` | `2` |
| 3 | `3 / -4 -2 -7 / 1` | `-7` |
| 4 | `3 / 5 1 4 / 3` | `5` |
| 5 | `1 / 9 / 1` | `9` |
| 6 | `4 / 8 7 6 5 / 3` | `7` |
