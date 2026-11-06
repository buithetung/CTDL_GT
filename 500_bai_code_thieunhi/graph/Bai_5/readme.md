# Bài 5. Cài đặt đồ thị bằng Java Collections

## 1. Yêu cầu bài tập

Lập danh sách kề của đồ thị vô hướng đơn. In từng đỉnh theo thứ tự tăng, các láng giềng theo thứ tự nhập cạnh.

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

    0: 1 2
    1: 0 3
    2: 0 3
    3: 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Dùng một ArrayList cho mỗi đỉnh, lưu tất cả trong một danh sách ngoài. Bản C dùng mảng động cho từng hàng.

### 2.2. Các bước thực hiện

1. Khởi tạo danh sách rỗng cho từng đỉnh.
2. Với cạnh (u,v), thêm v vào cuối danh sách u và ngược lại.
3. Duyệt từng danh sách, in cả đỉnh cô lập.

### 2.3. Mô phỏng từng bước

| Cạnh thêm | Hai danh sách vừa thay đổi |
| --- | --- |
| 0 1 | 0 → 1 và 1 → 0 |
| 0 2 | 0 → 1 2 và 2 → 0 |
| 1 3 | 1 → 0 3 và 3 → 1 |
| 2 3 | 2 → 0 3 và 3 → 1 2 |

Có 4 cạnh vô hướng nên tổng số mục kề là 8.

### 2.4. Độ phức tạp

- Thời gian O(n + m).
- Bộ nhớ phụ O(n + m).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0: 1 2 / 1: 0 3 / 2: 0 3 / 3: 1 2` |
| 2 | `1 0` | `0:` |
| 3 | `3 2 / 0 1 / 1 2` | `0: 1 / 1: 0 2 / 2: 1` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `0: 1 2 / 1: 0 2 / 2: 1 0` |
| 5 | `4 2 / 0 1 / 2 3` | `0: 1 / 1: 0 / 2: 3 / 3: 2` |

## 4. Phiên bản Java dùng Collections

Bản này dùng chung dữ liệu vào và kết quả với `code.c`.

```java
import java.util.*;

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt(), m = sc.nextInt();
        List<List<Integer>> adj = new ArrayList<>();
        for (int i = 0; i < n; i++) adj.add(new ArrayList<>());
        for (int i = 0; i < m; i++) {
            int u = sc.nextInt(), v = sc.nextInt();
            adj.get(u).add(v);
            adj.get(v).add(u);
        }
        for (int i = 0; i < n; i++) {
            System.out.print(i + ":");
            for (int v : adj.get(i)) System.out.print(" " + v);
            System.out.println();
        }
    }
}
```
