# Bài 91. Cài đặt min-heap và max-heap bằng cách chèn từng số

## 1. Yêu cầu bài tập

Viết bằng C hai kiểu heap, hỗ trợ thêm và lấy phần tử ở gốc. Chèn từng số theo thứ tự nhập rồi lấy hết. Dòng 1 in thứ tự lấy từ min-heap, dòng 2 in thứ tự lấy từ max-heap.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    4 1 7 3

Kết quả

    1 3 4 7
    7 4 3 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dùng hàm `before` xác định số nào nên ở trên. Min-heap ưu tiên số nhỏ, max-heap ưu tiên số lớn. Cả hai dùng chung quy tắc đẩy một nút lên sau khi chèn và hạ gốc xuống sau khi xóa.

### 2.2. Các bước thực hiện

1. Đặt kích thước heap bằng 0 và chọn kiểu so sánh.
2. Thêm từng giá trị vào cuối, so sánh với cha `(i - 1) / 2` rồi đẩy lên đúng chỗ.
3. Lưu gốc, đưa phần tử cuối lên thay và giảm kích thước. Đổi với con ưu tiên hơn nếu cần.
4. In lần lượt các gốc vừa lấy. Dựng lại từ mảng ban đầu với kiểu so sánh còn lại.

### 2.3. Mô phỏng từng bước

| Thao tác | Min-heap | Max-heap |
| --- | --- | --- |
| Thêm 4 | 4 | 4 |
| Thêm 1 | 1 4 | 4 1 |
| Thêm 7 | 1 4 7 | 7 1 4 |
| Thêm 3 | 1 3 7 4 | 7 3 4 1 |
| Lấy gốc | 3 4 7 | 4 3 1 |

Lần lấy đầu tiên cho 1 và 7. Khi tiếp tục đến hết, ta thu được hai dãy theo thứ tự ngược nhau.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** để chèn rồi lấy hết n phần tử ở mỗi kiểu heap.
- Bộ nhớ phụ **O(n)** cho một vùng nhớ heap dùng lại hai lần.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 4 1 7 3` | `1 3 4 7 / 7 4 3 1` |
| 2 | `3 / 2 2 1` | `1 2 2 / 2 2 1` |
| 3 | `1 / 0` | `0 / 0` |
| 4 | `4 / -5 1 0 -9` | `-9 -5 0 1 / 1 0 -5 -9` |
| 5 | `3 / 3 2 1` | `1 2 3 / 3 2 1` |
