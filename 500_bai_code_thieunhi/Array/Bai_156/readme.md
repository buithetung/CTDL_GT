# Bài 156. Phân biệt mảng con, dãy con và tập con

## 1. Yêu cầu bài tập

Kiểm tra lần lượt B có phải mảng con liên tiếp của A, dãy con của A và tập giá trị của B có là tập con của tập giá trị A hay không. In 1 nếu đúng, 0 nếu sai.

**Dữ liệu vào**

Nhập hai độ dài dương `n m`, sau đó nhập n số của A và m số của B.

**Ví dụ**

Đầu vào

    4 2
    1 2 3 4
    1 3

Kết quả

    0 1 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mảng con cần liên tiếp. Dãy con chỉ cần đúng thứ tự. Tập con xét sự có mặt của từng giá trị, bỏ qua thứ tự và số lần lặp.

### 2.2. Các bước thực hiện

1. Thử từng vị trí bắt đầu để so khớp liên tiếp.
2. Duyệt A và lấy lần khớp sớm nhất cho từng phần tử B.
3. Kiểm tra từng giá trị B có trong A.

### 2.3. Mô phỏng từng bước

| Khái niệm | Xét B gồm 1 và 3 | Kết quả |
| --- | --- | --- |
| Mảng con | Có 2 ở giữa | 0 |
| Dãy con | 1 đứng trước 3 | 1 |
| Tập con | Đều có mặt | 1 |

Với B đảo thành 3 1, chỉ điều kiện tập con còn đúng.

### 2.4. Độ phức tạp

- Thời gian O(nm).
- Bộ nhớ phụ O(1) ngoài hai mảng đầu vào.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 2 / 1 2 3 4 / 1 3` | `0 1 1` |
| 2 | `3 2 / 1 2 3 / 2 3` | `1 1 1` |
| 3 | `3 2 / 1 2 3 / 3 1` | `0 0 1` |
| 4 | `1 1 / 5 / 7` | `0 0 0` |
| 5 | `1 2 / 4 / 4 4` | `0 0 1` |
