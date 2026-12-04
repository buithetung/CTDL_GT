# Bài 22. Cấu trúc tập hợp rời nhau Union-Find

## 1. Yêu cầu bài tập

Ban đầu mỗi phần tử thuộc một tập riêng. Gộp hai tập theo lệnh U và trả lời YES hoặc NO cho từng truy vấn Q về việc hai phần tử có cùng tập.

**Dữ liệu vào**

Nhập `n m` (1 ≤ n ≤ 100) rồi m lệnh `U u v` hoặc `Q u v`. Đánh số từ 0 đến n - 1.

**Ví dụ**

Đầu vào

    3 4
    U 0 1
    Q 0 2
    U 1 2
    Q 0 2

Kết quả

    NO
    YES

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi tập là một cây có đại diện ở gốc. Gắn cây nhỏ vào cây lớn và rút ngắn đường về gốc trong lúc tìm.

### 2.2. Các bước thực hiện

1. Khởi tạo mỗi phần tử là cha của chính nó.
2. Với U, tìm hai gốc và ghép nếu khác nhau.
3. Với Q, so sánh hai gốc.

### 2.3. Mô phỏng từng bước

| Lệnh | Trạng thái hoặc kết quả |
| --- | --- |
| U 0 1 | {0 1} {2} |
| Q 0 2 | NO |
| U 1 2 | {0 1 2} |
| Q 0 2 | YES |

Sau hai phép gộp, 0 và 2 thuộc cùng một tập.

### 2.4. Độ phức tạp

- Thời gian O(n + m α(n)) khấu hao, α là hàm Ackermann ngược.
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 4 / U 0 1 / Q 0 2 / U 1 2 / Q 0 2` | `NO / YES` |
| 2 | `1 1 / Q 0 0` | `YES` |
| 3 | `2 1 / Q 0 1` | `NO` |
| 4 | `2 3 / U 0 1 / U 1 0 / Q 1 0` | `YES` |
| 5 | `4 3 / U 1 2 / U 0 3 / Q 1 3` | `NO` |
