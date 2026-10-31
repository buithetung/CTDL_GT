# Bài 1. Biểu diễn đồ thị và bậc của đỉnh

## 1. Yêu cầu bài tập

Cho đồ thị vô hướng đơn. In ma trận kề rồi in từng đỉnh, bậc trong ngoặc và danh sách đỉnh kề.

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

    0 1 1 0
    1 0 0 1
    1 0 0 1
    0 1 1 0
    0 (2): 1 2
    1 (2): 0 3
    2 (2): 0 3
    3 (2): 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Đỉnh là một điểm, cạnh nối hai đỉnh. Mỗi hàng của ma trận cho biết các láng giềng của một đỉnh, tổng hàng chính là bậc.

### 2.2. Các bước thực hiện

1. Ghi 1 ở cả hai ô đối xứng ứng với mỗi cạnh.
2. In ma trận theo hàng.
3. Tính tổng hàng, liệt kê các cột chứa 1.

### 2.3. Mô phỏng từng bước

| Đỉnh | Hàng ma trận | Bậc |
| --- | --- | --- |
| 0 | 0 1 1 0 | 2 |
| 1 | 1 0 0 1 | 2 |
| 2 | 1 0 0 1 | 2 |
| 3 | 0 1 1 0 | 2 |

Tổng bậc bằng 8 vì mỗi cạnh đóng góp hai lần.

### 2.4. Độ phức tạp

- Thời gian O(n² + m) với ma trận kề.
- Bộ nhớ phụ O(1) ngoài ma trận kề O(n²).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0 1 1 0 / 1 0 0 1 / 1 0 0 1 / 0 1 1 0 / 0 (2): 1 2 / 1 (2): 0 3 / 2 (2): 0 3 / 3 (2): 1 2` |
| 2 | `1 0` | `0 / 0 (0):` |
| 3 | `3 2 / 0 1 / 1 2` | `0 1 0 / 1 0 1 / 0 1 0 / 0 (1): 1 / 1 (2): 0 2 / 2 (1): 1` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `0 1 1 / 1 0 1 / 1 1 0 / 0 (2): 1 2 / 1 (2): 0 2 / 2 (2): 0 1` |
| 5 | `4 2 / 0 1 / 2 3` | `0 1 0 0 / 1 0 0 0 / 0 0 0 1 / 0 0 1 0 / 0 (1): 1 / 1 (1): 0 / 2 (1): 3 / 3 (1): 2` |
