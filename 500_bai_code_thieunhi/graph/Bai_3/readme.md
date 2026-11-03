# Bài 3. Cài đặt đồ thị C++ không dùng STL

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

Dùng chỉ số cạnh thay con trỏ. Mảng `to` chứa đỉnh đến, `next` liên kết các cạnh cùng đỉnh đầu. Chỉ số 0 đánh dấu cuối danh sách.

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
- Bộ nhớ phụ O(MAX²) cấp phát trước, dùng 2m mục cạnh.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 4 / 0 1 / 0 2 / 1 3 / 2 3` | `0: 1 2 / 1: 0 3 / 2: 0 3 / 3: 1 2` |
| 2 | `1 0` | `0:` |
| 3 | `3 2 / 0 1 / 1 2` | `0: 1 / 1: 0 2 / 2: 1` |
| 4 | `3 3 / 0 1 / 1 2 / 2 0` | `0: 1 2 / 1: 0 2 / 2: 1 0` |
| 5 | `4 2 / 0 1 / 2 3` | `0: 1 / 1: 0 / 2: 3 / 3: 2` |

## 4. Phiên bản C++ không dùng STL

Bản này dùng chung dữ liệu vào và kết quả với `code.c`.

```cpp
#include <cstdio>
#include <cstdlib>
#define MAX 100

int head[MAX], tail[MAX], to[2*MAX*MAX+1], next[2*MAX*MAX+1];
int count;

void insert(int u, int v){
    if(count == 2*MAX*MAX) exit(1);
    int id = ++count;
    to[id] = v;
    if(tail[u]) next[tail[u]] = id;
    else head[u] = id;
    tail[u] = id;
}

int main(void){
    int n, m;
    if(scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for(int i = 0; i < m; i++){
        int u, v;
        if(scanf("%d%d", &u, &v) != 2 || u < 0 || v < 0 || u >= n || v >= n)
            return 1;
        insert(u, v);
        insert(v, u);
    }
    for(int i = 0; i < n; i++){
        printf("%d:", i);
        for(int j = head[i]; j; j = next[j]) printf(" %d", to[j]);
        puts("");
    }
    return 0;
}
```
