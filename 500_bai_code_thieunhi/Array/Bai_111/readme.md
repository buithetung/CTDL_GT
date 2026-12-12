# Bài 111. Sắp xếp trộn ngoài

## 1. Yêu cầu bài tập

Sắp xếp `n` số khi bộ đệm dữ liệu chỉ chứa được `k` số. Dùng tệp tạm để lưu các đoạn đã sắp xếp.

**Dữ liệu vào**

Dòng đầu nhập `n k` nguyên dương, sau đó nhập `n` số nguyên.

**Ví dụ**

Đầu vào

    5 2
    4 1 5 2 3

Kết quả

    1 2 3 4 5

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đọc từng khối, sắp xếp rồi ghi ra tệp. Khi có hai tệp cùng mức, trộn chúng thành một tệp ở mức kế tiếp.

### 2.2. Các bước thực hiện

1. Đọc tối đa `k` số và dùng `qsort`.
2. Trộn hai tệp bằng cách so sánh hai số ở đầu, đóng tệp đã dùng.
3. Ghép các tệp còn lại rồi đọc lần lượt để in kết quả.

### 2.3. Mô phỏng từng bước

| Khối | Sau khi sắp xếp | Sau khi ghép |
| --- | --- | --- |
| 4 1 | 1 4 | 1 4 |
| 5 2 | 2 5 | 1 2 4 5 |
| 3 | 3 | 1 2 3 4 5 |

Khối cuối chỉ có một phần tử vẫn được xử lý. Chương trình cần quyền tạo tệp tạm.

### 2.4. Độ phức tạp

- Thời gian trung bình O(n log n).
- Bộ nhớ phụ O(k + log n) trong RAM và O(n) trên đĩa.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 2 / 4 1 5 2 3` | `1 2 3 4 5` |
| 2 | `1 4 / 9` | `9` |
| 3 | `4 1 / 2 1 2 -3` | `-3 1 2 2` |
| 4 | `3 3 / 5 -2 0` | `-2 0 5` |
| 5 | `7 2 / 6 5 4 3 2 1 0` | `0 1 2 3 4 5 6` |
