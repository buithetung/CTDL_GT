# Bài 155. Đếm tần suất từng số trong mảng đã sắp xếp

## 1. Yêu cầu bài tập

Mảng đã sắp xếp không giảm. Với mỗi số phân biệt, in một dòng gồm giá trị và số lần xuất hiện.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    1 1 2 2 2 4

Kết quả

    1 2
    2 3
    4 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Nếu hai đầu đoạn bằng nhau thì cả đoạn cùng giá trị. Cộng luôn độ dài đoạn vào bộ đếm.

### 2.2. Các bước thực hiện

1. Nếu hai đầu khác nhau, chia đôi đoạn.
2. Duyệt trái trước phải, gộp các đoạn cùng giá trị.
3. In nhóm cũ khi gặp số mới, cuối cùng in nhóm cuối.

### 2.3. Mô phỏng từng bước

| Giá trị | Số lần |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 4 | 1 |

Ba lần xuất hiện của số 2 có thể thuộc hai nửa khác nhau nên cần gộp trước khi in.

### 2.4. Độ phức tạp

- Thời gian O(n) xấu nhất, O(1) nếu tất cả bằng nhau, chưa tính đọc dữ liệu.
- Bộ nhớ phụ O(log n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 1 2 2 2 4` | `1 2 / 2 3 / 4 1` |
| 2 | `1 / 0` | `0 1` |
| 3 | `2 / -2 -2` | `-2 2` |
| 4 | `3 / 1 2 3` | `1 1 / 2 1 / 3 1` |
| 5 | `4 / 0 1 1 1` | `0 1 / 1 3` |
