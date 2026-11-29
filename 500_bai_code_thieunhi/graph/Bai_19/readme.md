# Bài 19. Kiểm tra liên thông hai cạnh

## 1. Yêu cầu bài tập

Đồ thị vô hướng đơn có ít nhất hai đỉnh, liên thông và vẫn liên thông khi xóa bất kỳ một cạnh nào thì in YES, ngược lại in NO.

**Dữ liệu vào**

Dòng đầu nhập `n m` (1 ≤ n ≤ 100, m ≥ 0). Tiếp theo là m cạnh vô hướng `u v`. Đỉnh đánh số từ 0 đến n - 1. Mỗi cạnh chỉ nhập một lần.

**Ví dụ**

Đầu vào

    4 4
    0 1
    0 2
    1 3
    2 3

Kết quả

    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đồ thị liên thông hai cạnh khi liên thông và không có cầu. `low[v]` là thời điểm sớm nhất có thể tới từ cây con v qua các cạnh cây và tối đa một cạnh ngược.

### 2.2. Các bước thực hiện

1. Đánh số thứ tự thăm và khởi tạo low bằng thứ tự ấy.
2. Cập nhật low từ con và các cạnh ngược, bỏ qua cha.
3. Nếu `low[v] > in[u]` thì cạnh cây u → v là cầu.
4. Kiểm tra số đỉnh đã thăm bằng n.

### 2.3. Mô phỏng từng bước

| Đỉnh | in | low khi ra |
| --- | --- | --- |
| 2 | 4 | 1 |
| 3 | 3 | 1 |
| 1 | 2 | 1 |
| 0 | 1 | 1 |

Cạnh 2 → 0 tạo đường vòng, không có cầu.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(n) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `YES` |
| 2 | `1 0` | `NO` |
| 3 | `3 2 / 0 1 / 1 2` | `NO` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `YES` |
| 5 | `4 2 / 0 1 / 2 3` | `NO` |
| 6 | `5 6 / 0 1 / 1 2 / 2 0 / 0 3 / 3 4 / 4 0` | `YES` |
