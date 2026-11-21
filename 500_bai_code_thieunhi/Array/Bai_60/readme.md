# Bài 60. Nhóm các phần tử theo thứ tự xuất hiện đầu tiên

## 1. Yêu cầu bài tập

Cho mảng số nguyên có thể chứa các phần tử trùng nhau. Sắp xếp lại để các phần tử cùng giá trị đứng cạnh nhau. Thứ tự giữa các nhóm phải theo lần xuất hiện đầu tiên của mỗi giá trị trong mảng ban đầu.

**Dữ liệu vào**

Dòng 1 nhập số phần tử `n > 0`. Dòng 2 nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    9
    5 4 5 5 3 1 2 2 4

Kết quả

    5 5 5 4 4 3 1 2 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Cần biết mỗi giá trị xuất hiện bao nhiêu lần và nhóm nào đứng trước. Bảng băm lưu tần suất và chỉ số đầu tiên. Mảng `order` giữ thứ tự xuất hiện của các nhóm để có thể ghi lại mảng gốc an toàn.

### 2.2. Các bước thực hiện

1. Duyệt mảng, đếm số lần xuất hiện của từng số trong bảng băm. Ghi chỉ số đầu tiên khi tạo khóa mới.
2. Duyệt lại mảng gốc. Nếu `i` là chỉ số đầu tiên của `a[i]`, thêm số đó vào `order`.
3. Khởi tạo `write = 0`. Với mỗi giá trị trong `order`, ghi nó vào mảng gốc đúng số lần đã đếm.
4. Giải phóng bộ nhớ phụ và in mảng sau khi nhóm.

### 2.3. Mô phỏng từng bước

Với `[5, 4, 5, 5, 3, 1, 2, 2, 4]`, thứ tự nhóm là `[5, 4, 3, 1, 2]`.

| Giá trị | Chỉ số đầu | Tần suất | Phần đã ghi vào mảng |
| --- | --- | --- | --- |
| 5 | 0 | 3 | `5 5 5` |
| 4 | 1 | 2 | `5 5 5 4 4` |
| 3 | 4 | 1 | `5 5 5 4 4 3` |
| 1 | 5 | 1 | `5 5 5 4 4 3 1` |
| 2 | 6 | 2 | `5 5 5 4 4 3 1 2 2` |

Nhóm 1 đứng trước nhóm 2 vì 1 xuất hiện lần đầu ở chỉ số 5, còn 2 xuất hiện lần đầu ở chỉ số 6.

### 2.4. Độ phức tạp

- Thời gian trung bình **O(n)** khi các khóa phân bố đều. Trường hợp xấu nhất **O(n²)** nếu nhiều khóa va chạm.
- Bộ nhớ phụ **O(n)** để lưu bảng băm và mảng `order`. Tổng số lần ghi vào mảng gốc bằng đúng n.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `9 / 5 4 5 5 3 1 2 2 4` | `5 5 5 4 4 3 1 2 2` |
| 2 | `6 / 1 2 3 1 2 1` | `1 1 1 2 2 3` |
| 3 | `3 / 8 8 8` | `8 8 8` |
| 4 | `3 / 9 1 3` | `9 1 3` |
| 5 | `5 / 0 -1 0 2 -1` | `0 0 -1 -1 2` |
| 6 | `1 / -7` | `-7` |