# Bài 88. Chọn nhiều hoạt động nhất không trùng thời gian

## 1. Yêu cầu bài tập

Chọn nhiều hoạt động nhất để một người thực hiện. Mỗi hoạt động chiếm khoảng `[start, end)`, nên có thể bắt đầu đúng lúc hoạt động trước kết thúc. In số hoạt động rồi in từng cặp thời gian đã chọn.

**Dữ liệu vào**

Nhập `n > 0`, sau đó nhập n dòng, mỗi dòng gồm `start end` với `start < end`.

**Ví dụ**

Đầu vào

    6
    1 2
    3 4
    0 6
    5 7
    5 10
    8 9

Kết quả

    4
    1 2
    3 4
    5 7
    8 9

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Chọn hoạt động kết thúc sớm nhất trong các hoạt động còn phù hợp. Nếu một lịch tối ưu bắt đầu bằng hoạt động kết thúc muộn hơn, thay hoạt động đó bằng lựa chọn của ta vẫn giữ được toàn bộ phần sau của lịch.

### 2.2. Các bước thực hiện

1. Sắp xếp theo thời điểm kết thúc tăng dần. Khi bằng nhau, ưu tiên bắt đầu sớm hơn.
2. Chọn hoạt động đầu tiên rồi duyệt phần còn lại.
3. Chỉ nhận hoạt động có `start` lớn hơn hoặc bằng giờ kết thúc gần nhất đã chọn. Ghi vào đầu mảng để tránh cấp phát thêm.
4. In số lượng và lịch theo thứ tự thực hiện.

### 2.3. Mô phỏng từng bước

| Hoạt động | Giờ kết thúc trước đó | Quyết định |
| --- | --- | --- |
| [1, 2) | — | Chọn |
| [3, 4) | 2 | Chọn |
| [0, 6) | 4 | Bỏ |
| [5, 7) | 4 | Chọn |
| [8, 9) | 7 | Chọn |
| [5, 10) | 9 | Bỏ |

Lịch đạt 4 hoạt động. Hai hoạt động cuối trong dữ liệu đầu vào được xét theo giờ kết thúc, nên [8, 9) đứng trước [5, 10).

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** với qsort chạy trong O(n log n), sau đó quét một lần.
- Bộ nhớ phụ **O(1)** cho bước quét, ngoài vùng làm việc của qsort.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 2 / 3 4 / 0 6 / 5 7 / 5 10 / 8 9` | `4 / 1 2 / 3 4 / 5 7 / 8 9` |
| 2 | `2 / 2 4 / 1 2` | `2 / 1 2 / 2 4` |
| 3 | `3 / 1 5 / 2 4 / 3 6` | `1 / 2 4` |
| 4 | `1 / -3 -1` | `1 / -3 -1` |
| 5 | `3 / 1 2 / 0 2 / 2 3` | `2 / 0 2 / 2 3` |
