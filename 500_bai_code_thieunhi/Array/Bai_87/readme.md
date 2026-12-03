# Bài 87. Gộp các khoảng giao nhau

## 1. Yêu cầu bài tập

Cho các khoảng đóng `[start, end]`. Gộp các khoảng có điểm chung, kể cả khi chỉ chạm nhau tại một đầu mút. In mỗi khoảng kết quả trên một dòng theo thứ tự tăng của đầu trái.

**Dữ liệu vào**

Nhập `n > 0`, sau đó nhập n dòng, mỗi dòng gồm `start end` với `start ≤ end`.

**Ví dụ**

Đầu vào

    6
    1 5
    2 3
    4 6
    7 8
    8 10
    12 15

Kết quả

    1 6
    7 10
    12 15

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Sau khi sắp xếp theo đầu trái, nếu khoảng kế tiếp bắt đầu sau điểm kết thúc của khoảng đang giữ thì mọi khoảng về sau cũng vậy. Có thể in khoảng đang giữ mà không cần xét lại.

### 2.2. Các bước thực hiện

1. Sắp xếp theo `start`, nếu bằng nhau thì theo `end`.
2. Khởi tạo `cur` bằng khoảng đầu tiên.
3. Nếu khoảng mới bắt đầu không muộn hơn `cur.end`, lấy đầu phải lớn hơn. Nếu tách rời, in `cur` rồi bắt đầu khoảng mới.
4. In khoảng cuối sau vòng lặp.

### 2.3. Mô phỏng từng bước

| Khoảng xét | Khoảng giữ lại | Hành động |
| --- | --- | --- |
| [1, 5] | [1, 5] | Khởi tạo |
| [2, 3] | [1, 5] | Nằm trong khoảng cũ |
| [4, 6] | [1, 6] | Mở rộng |
| [7, 8] | [7, 8] | In 1 6 |
| [8, 10] | [7, 10] | Chung điểm 8 |
| [12, 15] | [12, 15] | In 7 10 |

Sau vòng lặp, in tiếp `12 15`. Ba khoảng kết quả đôi một rời nhau.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** với qsort chạy trong O(n log n), sau đó quét một lần.
- Bộ nhớ phụ **O(1)** cho bước quét, ngoài vùng làm việc của qsort.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 5 / 2 3 / 4 6 / 7 8 / 8 10 / 12 15` | `1 6 / 7 10 / 12 15` |
| 2 | `3 / 8 9 / 2 4 / 4 8` | `2 9` |
| 3 | `2 / -5 -2 / -1 3` | `-5 -2 / -1 3` |
| 4 | `1 / 5 5` | `5 5` |
| 5 | `3 / 1 7 / 2 3 / 1 7` | `1 7` |
