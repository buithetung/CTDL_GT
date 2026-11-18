# Bài 12. Số lần gieo xúc xắc ít nhất trong trò rắn và thang

## 1. Yêu cầu bài tập

Từ ô 1 đến đúng ô n, mỗi lần đi 1 đến 6 ô rồi đi theo rắn hoặc thang đúng một lần nếu có. In số lần gieo ít nhất hoặc -1 nếu không tới được.

**Dữ liệu vào**

Nhập `n m` với 1 ≤ n ≤ 10000, sau đó m cặp `u v` là ô bắt đầu và kết thúc mỗi rắn hoặc thang. Các u khác nhau, nằm giữa 1 và n.

**Ví dụ**

Đầu vào

    20 1
    3 14

Kết quả

    2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Mỗi lượt gieo là một cạnh cùng chi phí. BFS thăm ô theo số lượt tăng dần.

### 2.2. Các bước thực hiện

1. Khởi tạo ô chuyển mặc định là chính nó.
2. Đưa ô 1 vào hàng đợi, thử sáu kết quả hợp lệ.
3. Tính ô sau khi nhảy và chỉ đưa vào hàng đợi khi chưa thăm.

### 2.3. Mô phỏng từng bước

| Lượt | Di chuyển | Vị trí |
| --- | --- | --- |
| 0 | Bắt đầu | 1 |
| 1 | Gieo 2 rồi leo thang | 14 |
| 2 | Gieo 6 | 20 |

Không thể về đích trong một lượt nên hai lượt là tối ưu.

### 2.4. Độ phức tạp

- Thời gian O(n + m).
- Bộ nhớ phụ O(n).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `20 1 / 3 14` | `2` |
| 2 | `1 0` | `0` |
| 3 | `7 0` | `1` |
| 4 | `8 0` | `2` |
| 5 | `8 6 / 2 1 / 3 1 / 4 1 / 5 1 / 6 1 / 7 1` | `-1` |
