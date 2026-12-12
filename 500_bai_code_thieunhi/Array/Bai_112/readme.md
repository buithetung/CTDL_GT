# Bài 112. Sắp xếp theo tần suất và vị trí xuất hiện

## 1. Yêu cầu bài tập

In các số theo tần suất giảm dần. Khi bằng tần suất, ưu tiên số xuất hiện trước trong mảng gốc.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    7
    4 3 2 3 4 2 3

Kết quả

    3 3 3 4 4 2 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Lưu cả giá trị và chỉ số trước khi sắp xếp để giữ được vị trí xuất hiện đầu tiên.

### 2.2. Các bước thực hiện

1. Sắp xếp theo giá trị rồi theo chỉ số.
2. Gộp các số bằng nhau và đếm số lần xuất hiện.
3. Sắp xếp các nhóm theo yêu cầu rồi in.

### 2.3. Mô phỏng từng bước

| Giá trị | Số lần | Chỉ số đầu |
| --- | --- | --- |
| 3 | 3 | 1 |
| 4 | 2 | 0 |
| 2 | 2 | 2 |

Số 4 đứng trước số 2 dù cùng xuất hiện hai lần.

### 2.4. Độ phức tạp

- Thời gian trung bình O(n log n).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `7 / 4 3 2 3 4 2 3` | `3 3 3 4 4 2 2` |
| 2 | `3 / 3 2 1` | `3 2 1` |
| 3 | `1 / 1` | `1` |
| 4 | `3 / -1 0 0` | `0 0 -1` |
| 5 | `3 / 2 2 2` | `2 2 2` |
