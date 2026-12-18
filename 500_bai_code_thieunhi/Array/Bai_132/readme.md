# Bài 132. Bài toán cái túi 0–1

## 1. Yêu cầu bài tập

Tìm giá trị lớn nhất của các vật có tổng trọng lượng không quá sức chứa k. Mỗi vật được lấy tối đa một lần.

**Dữ liệu vào**

Nhập `n k` với n dương và k không âm. Mỗi dòng trong n dòng sau gồm trọng lượng dương và giá trị của một vật.

**Ví dụ**

Đầu vào

    3 5
    2 3
    3 4
    4 5

Kết quả

    7

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Ở sức chứa j, so sánh phương án bỏ qua với phương án lấy vật đang xét.

### 2.2. Các bước thực hiện

1. Khởi tạo bảng một chiều bằng 0.
2. Với vật (w,v), duyệt j giảm từ k đến w.
3. Cập nhật `dp[j] = max(dp[j], dp[j-w] + v)`.

### 2.3. Mô phỏng từng bước

| Vật mới | dp từ 0 đến 5 |
| --- | --- |
| 2 3 | 0 0 3 3 3 3 |
| 3 4 | 0 0 3 4 4 7 |
| 4 5 | 0 0 3 4 5 7 |

Chọn hai vật đầu với tổng trọng lượng 5, giá trị 7.

### 2.4. Độ phức tạp

- Thời gian O(n(k + 1)).
- Bộ nhớ phụ O(k + 1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 5 / 2 3 / 3 4 / 4 5` | `7` |
| 2 | `1 4 / 2 3` | `3` |
| 3 | `2 0 / 3 10 / 1 7` | `0` |
| 4 | `1 1 / 2 9` | `0` |
| 5 | `3 6 / 1 3 / 2 4 / 3 5` | `12` |
