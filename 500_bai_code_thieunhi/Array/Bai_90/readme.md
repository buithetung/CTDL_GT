# Bài 90. Hàng đợi ưu tiên bằng heap nhị phân

## 1. Yêu cầu bài tập

Minh họa hàng đợi ưu tiên bằng max-heap. Số lớn hơn có ưu tiên cao hơn. Lệnh `1 x` thêm x, `2` xem đầu hàng, `3` lấy và xóa đầu hàng, `4` in số phần tử. Lệnh 2 và 3 in `Rong` khi hàng rỗng.

**Dữ liệu vào**

Dòng đầu nhập số lệnh `q > 0`. Tiếp theo là q dòng lệnh như trên.

**Ví dụ**

Đầu vào

    8
    1 4
    1 9
    1 7
    2
    3
    4
    3
    2

Kết quả

    9
    9
    2
    7
    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Biểu diễn cây nhị phân hoàn chỉnh bằng mảng. Với `isMin = 0`, mỗi cha lớn hơn hoặc bằng hai con nên phần tử lớn nhất luôn ở `heap[0]`. Hai con của i có chỉ số `2i + 1` và `2i + 2`.

### 2.2. Các bước thực hiện

1. Khi thêm x, tạo chỗ ở cuối rồi đẩy các nút cha nhỏ hơn xuống để đưa x lên.
2. Khi xem đầu hàng, đọc gốc mà không sửa heap.
3. Khi lấy đầu hàng, in gốc, thay bằng phần tử cuối rồi hạ xuống theo nhánh có con lớn hơn.
4. Biến n lưu số phần tử đang dùng.

### 2.3. Mô phỏng từng bước

| Lệnh | Heap sau lệnh | Dòng in |
| --- | --- | --- |
| 1 4 | 4 | — |
| 1 9 | 9 4 | — |
| 1 7 | 9 4 7 | — |
| 2 | 9 4 7 | 9 |
| 3 | 7 4 | 9 |
| 4 | 7 4 | 2 |
| 3 | 4 | 7 |
| 2 | 4 | 4 |

Hai lần in 9 đầu tiên cho thấy lệnh xem giữ nguyên phần tử, còn lệnh lấy mới xóa nó khỏi hàng.

### 2.4. Độ phức tạp

- Thời gian **O(log n)** cho thêm hoặc lấy khi n ≥ 2. Xem gốc và lấy kích thước tốn O(1).
- Bộ nhớ phụ **O(q)** để dự trữ tối đa q phần tử.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `8 / 1 4 / 1 9 / 1 7 / 2 / 3 / 4 / 3 / 2` | `9 / 9 / 2 / 7 / 4` |
| 2 | `3 / 2 / 3 / 4` | `Rong / Rong / 0` |
| 3 | `5 / 1 -1 / 1 -7 / 3 / 3 / 4` | `-1 / -7 / 0` |
| 4 | `5 / 1 3 / 1 3 / 3 / 2 / 4` | `3 / 3 / 1` |
| 5 | `3 / 1 0 / 3 / 3` | `0 / Rong` |
