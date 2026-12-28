# Bài 151. Sắp xếp trộn từ dưới lên

## 1. Yêu cầu bài tập

Sắp xếp mảng theo thứ tự không giảm bằng Merge Sort không đệ quy.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    4 1 3 2 0

Kết quả

    0 1 2 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi phần tử là một đoạn đã sắp xếp. Trộn từng cặp đoạn kề nhau, tăng gấp đôi độ dài sau mỗi lượt.

### 2.2. Các bước thực hiện

1. Bắt đầu với độ dài 1.
2. Trộn hai đoạn vào mảng phụ, ưu tiên bên trái khi bằng nhau.
3. Chép kết quả về mảng gốc, tiếp tục cho tới khi độ dài đạt n.

### 2.3. Mô phỏng từng bước

| Độ dài đem trộn | Dãy sau lượt |
| --- | --- |
| 1 | 1 4 2 3 0 |
| 2 | 1 2 3 4 0 |
| 4 | 0 1 2 3 4 |

Phần tử 0 đứng riêng trong hai lượt đầu và được ghép ở lượt cuối.

### 2.4. Độ phức tạp

- Thời gian O(n log n).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 4 1 3 2 0` | `0 1 2 3 4` |
| 2 | `1 / 1` | `1` |
| 3 | `2 / 2 -1` | `-1 2` |
| 4 | `3 / 1 1 1` | `1 1 1` |
| 5 | `4 / 3 2 1 0` | `0 1 2 3` |
