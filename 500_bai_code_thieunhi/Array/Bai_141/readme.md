# Bài 141. Liệt kê các từ tạo từ dãy chữ số

## 1. Yêu cầu bài tập

Cho dãy chữ số từ 1 đến 9, ghép các chữ số liên tiếp thành mã từ 1 đến 26 ứng với A đến Z. In mỗi từ trên một dòng.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    3
    1 2 3

Kết quả

    ABC
    AW
    LC

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Từ vị trí hiện tại, có thể lấy một chữ số hoặc ghép hai chữ số nếu mã không vượt quá 26.

### 2.2. Các bước thực hiện

1. Ghi chữ cái ứng với một chữ số rồi gọi đệ quy.
2. Nếu ghép đôi hợp lệ, ghi đè chữ cái tại vị trí đó và đi tiếp hai bước.
3. Khi dùng hết chữ số, kết thúc chuỗi rồi in.

### 2.3. Mô phỏng từng bước

| Cách tách | Từ |
| --- | --- |
| 1 2 3 | ABC |
| 1 23 | AW |
| 12 3 | LC |

Không thể ghép ba chữ số thành một mã.

### 2.4. Độ phức tạp

- Thời gian O(n × 2^n) là cận trên kể cả khi in.
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 1 2 3` | `ABC / AW / LC` |
| 2 | `1 / 1` | `A` |
| 3 | `2 / 2 6` | `BF / Z` |
| 4 | `2 / 2 7` | `BG` |
| 5 | `3 / 1 1 1` | `AAA / AK / KA` |
