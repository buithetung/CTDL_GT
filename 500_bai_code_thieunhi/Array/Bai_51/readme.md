# Bài 51. In tất cả bộ bốn khác nhau có tổng cho trước

## 1. Yêu cầu bài tập

Cho mảng số nguyên và tổng `target`. In mỗi bộ bốn giá trị có tổng bằng `target` đúng một lần. Các chỉ số phải khác nhau. Các giá trị có thể bằng nhau nếu mảng có đủ số lần xuất hiện. Nếu không có đáp án, in `Khong co`.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách. Dòng 3 nhập `target`.

**Ví dụ**

Đầu vào

    8
    2 7 4 0 9 5 1 3
    20

Kết quả

    0 4 7 9
    1 3 7 9
    2 4 5 9

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sắp xếp để các giá trị bằng nhau đứng cạnh nhau. Cố định hai số đầu và dùng hai con trỏ tìm hai số cuối. Sau mỗi lần in, dịch cả hai con trỏ qua các bản sao để tiếp tục tìm đáp án khác.

### 2.2. Các bước thực hiện

1. Sắp xếp mảng tăng dần. Bỏ qua `a[i]` nếu đã dùng giá trị đó ở vòng ngoài.
2. Chọn `j > i`. Chỉ bỏ qua giá trị trùng khi `j > i + 1`, để vẫn chọn được hai số bằng nhau ở hai vị trí đầu.
3. Quét từ `left = j + 1` và `right = n - 1` vào giữa. Nếu tổng nhỏ thì tăng `left`, nếu tổng lớn thì giảm `right`.
4. Khi tổng bằng đích, in bộ bốn, bỏ qua mọi bản sao của hai số cuối rồi tiếp tục.

### 2.3. Mô phỏng từng bước

Với mảng `[0, 1, 2, 3, 4, 5, 7, 9]` sau sắp xếp, bảng sau ghi lại ba lần tìm được tổng 20.

| Lần in | Hai số cố định | Cặp tìm được | Kiểm tra |
| --- | --- | --- | --- |
| 1 | 0, 4 | 7, 9 | 0 + 4 + 7 + 9 = 20 |
| 2 | 1, 3 | 7, 9 | 1 + 3 + 7 + 9 = 20 |
| 3 | 2, 4 | 5, 9 | 2 + 4 + 5 + 9 = 20 |

Với `[2, 2, 2, 2, 2]` và `target = 8`, có năm cách chọn bốn vị trí. Chương trình chỉ in `2 2 2 2` một lần.

### 2.4. Độ phức tạp

- Thời gian **O(n³)** với bước sắp xếp O(n log n). Có O(n²) cách cố định hai vị trí và mỗi lần quét tốn O(n).
- Phần tìm kiếm dùng **O(1)** bộ nhớ phụ. Bộ nhớ của `qsort` phụ thuộc thư viện C.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 2 7 4 0 9 5 1 3 / 20` | `0 4 7 9 / 1 3 7 9 / 2 4 5 9` |
| 2 | `5 / 2 2 2 2 2 / 8` | `2 2 2 2` |
| 3 | `3 / 1 2 3 / 6` | `Khong co` |
| 4 | `4 / -3 -1 0 4 / 0` | `-3 -1 0 4` |
| 5 | `4 / 1 2 3 4 / 11` | `Khong co` |
| 6 | `4 / 2147483647 2147483647 1 1 / 4294967296` | `1 1 2147483647 2147483647` |
| 7 | `6 / -2 -1 0 0 1 2 / 0` | `-2 -1 1 2 / -2 0 0 2 / -1 0 0 1` |
