# Tìm tất cả các tổ hợp phân biệt có độ dài k

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên và số nguyên `k`. Hãy in ra tất cả các tổ hợp phân biệt gồm đúng `k` phần tử của mảng.

- Các phần tử được chọn không cần đứng cạnh nhau nhưng phải giữ nguyên thứ tự trong mảng ban đầu.
- Mỗi vị trí chỉ được chọn một lần trong một tổ hợp.
- Nếu nhiều cách chọn cho cùng một dãy giá trị, chỉ in dãy đó một lần.

Ví dụ, với `array = {1, 2, 1}` và `k = 2`, kết quả là `{1, 2}, {1, 1}, {2, 1}`. Hai số `1` ở hai vị trí khác nhau nên có thể cùng xuất hiện trong `{1, 1}`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Tìm tổ hợp bằng đệ quy quay lui

Dùng mảng `result` để lưu các phần tử đã chọn. Ban đầu, `first = 0` là vị trí bắt đầu xét và `count = 0` là số phần tử đã chọn.

Xét 2 trường hợp sau

- **Nếu `count == k`**, in tổ hợp hiện tại rồi quay lại lần gọi trước.
- **Nếu `count < k`**, cần chọn thêm `k-count` phần tử. Duyệt `i` từ `first` đến `n-(k-count)` để luôn còn đủ phần tử cho một tổ hợp.

### 2.2. Loại bỏ tổ hợp trùng

1. Gọi `search(array,first,i,array[i])` để kiểm tra giá trị `array[i]` đã xuất hiện từ vị trí `first` đến `i-1` chưa.
2. Nếu đã xuất hiện, bỏ qua vị trí `i`. Lần xuất hiện trước của giá trị này đã cho phép chọn mọi phần tử đứng sau `i`.
3. Nếu chưa xuất hiện, gán `result[count] = array[i]` rồi gọi đệ quy với `first = i+1` và `count` tăng thêm 1.

**Ví dụ với `array = {1, 2, 1, 2}` và `k = 2`**

- Chọn số `1` ở vị trí `0`. Các phần tử còn lại là `{2, 1, 2}`. Hai số `2` đều tạo ra `{1, 2}`, nên chỉ in `{1, 2}` và `{1, 1}`.
- Chọn số `2` ở vị trí `1`. Ta có thêm `{2, 1}` và `{2, 2}`.
- Bỏ qua số `1` ở vị trí `2` khi chọn phần tử đầu tiên vì đã xét số `1` ở vị trí `0`.

### 2.3. Độ phức tạp

- **Thời gian** tối đa `O(n × C(n,k))` với `1 <= k <= n`. Hàm `search` kiểm tra các giá trị trùng bằng cách duyệt lần lượt từng phần tử.
- **Bộ nhớ phụ** `O(k)` cho mảng `result` và các lần gọi đệ quy.

## 3. Test case kiểm tra độ chính xác

Nhập lần lượt `n`, các phần tử của mảng và `k`. Cột Output chỉ ghi kết quả sau khi nhập dữ liệu.

| Test Case | Input | Output |
| :--- | :--- | :--- |
| **Test 1**<br>*(Các phần tử khác nhau)* | `3`<br>`2 3 4`<br>`2` | `{2, 3}, {2, 4}, {3, 4}` |
| **Test 2**<br>*(Giữ thứ tự ban đầu)* | `3`<br>`1 2 1`<br>`2` | `{1, 2}, {1, 1}, {2, 1}` |
| **Test 3**<br>*(Giá trị trùng ở các vị trí cách nhau)* | `4`<br>`1 2 1 2`<br>`2` | `{1, 2}, {1, 1}, {2, 1}, {2, 2}` |
| **Test 4**<br>*(Tất cả phần tử bằng nhau)* | `3`<br>`5 5 5`<br>`2` | `{5, 5}` |
| **Test 5**<br>*(k = n)* | `3`<br>`3 -1 3`<br>`3` | `{3, -1, 3}` |
| **Test 6**<br>*(k > n)* | `2`<br>`2 3`<br>`3` | `Khong co to hop nao.` |
| **Test 7**<br>*(k = 0)* | `2`<br>`4 7`<br>`0` | `{}` |