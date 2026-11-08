# Tìm các tổ hợp phân biệt có độ dài k cho phép lặp phần tử

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên và số nguyên `k`. Hãy in ra tất cả các tổ hợp phân biệt gồm đúng `k` phần tử.

- Mỗi giá trị có thể được chọn nhiều lần, kể cả khi `k > n`.
- Hai tổ hợp chỉ khác nhau về thứ tự được tính là một. Ví dụ, `{1, 2}` và `{2, 1}` chỉ được in một lần.
- Mỗi tổ hợp được in theo thứ tự không giảm.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Sắp xếp và loại bỏ giá trị trùng

Dùng biến `m` để lưu số giá trị phân biệt đã nhập. Ban đầu `m = 0`.

1. Với mỗi số `x` vừa nhập, gọi hàm `insert(array,m,x)` để tìm vị trí chèn.
2. Nếu `x` đã có trong mảng, giữ nguyên `m`.
3. Nếu chưa có, dịch các phần tử lớn hơn `x` sang phải một vị trí, chèn `x` và tăng `m` lên 1.

### 2.2. Tìm tổ hợp bằng đệ quy quay lui

Mảng `result` lưu các phần tử đã chọn. Biến `count` cho biết đã chọn bao nhiêu phần tử, còn `first` là vị trí bắt đầu xét.

Xét 2 trường hợp sau

- **Nếu `count == k`**, in tổ hợp hiện tại rồi quay lại lần gọi trước.
- **Nếu `count < k`**, duyệt `i` từ `first` đến `m-1`. Gán `result[count] = array[i]` rồi gọi `combination(array,m,k,result,i,count+1)`.

Lần gọi tiếp theo bắt đầu từ chính vị trí `i` nên có thể chọn lại `array[i]`. Các vị trí nhỏ hơn `i` không được xét lại, giúp tránh in các hoán vị của cùng một tổ hợp.

**Ví dụ với `array = {1, 2, 1}` và `k = 2`**

- Sau khi loại bỏ giá trị trùng, mảng còn `{1, 2}`.
- Chọn `1` trước thì có thể chọn tiếp `1` hoặc `2`, thu được `{1, 1}` và `{1, 2}`.
- Chọn `2` trước thì chỉ có thể chọn tiếp `2`, thu được `{2, 2}`.

### 2.3. Độ phức tạp

Với `m > 0` và `k > 0`, số tổ hợp cần in là `T = C(m+k-1, k)`.

- **Thời gian** tối đa `O(n × m + k × T)` cho việc chèn các giá trị và in các tổ hợp.
- **Bộ nhớ phụ** `O(k)` cho mảng `result` và các lần gọi đệ quy.

## 3. Test case kiểm tra độ chính xác

Nhập lần lượt `n`, các phần tử của mảng và `k`. Cột Output chỉ ghi kết quả sau khi nhập dữ liệu. Với `k = 0`, chương trình in một tổ hợp rỗng `{}`.

| Test Case | Input | Output |
| :--- | :--- | :--- |
| **Test 1** | `3`<br>`1 2 3`<br>`2` | `{1, 1}, {1, 2}, {1, 3}, {2, 2}, {2, 3}, {3, 3}` |
| **Test 2** | `4`<br>`1 2 3 4`<br>`2` | `{1, 1}, {1, 2}, {1, 3}, {1, 4}, {2, 2}, {2, 3}, {2, 4}, {3, 3}, {3, 4}, {4, 4}` |
| **Test 3**<br>*(Có giá trị trùng)* | `3`<br>`1 2 1`<br>`2` | `{1, 1}, {1, 2}, {2, 2}` |
| **Test 4**<br>*(k > n)* | `2`<br>`3 1`<br>`3` | `{1, 1, 1}, {1, 1, 3}, {1, 3, 3}, {3, 3, 3}` |
| **Test 5**<br>*(Các phần tử bằng nhau)* | `3`<br>`5 5 5`<br>`2` | `{5, 5}` |
| **Test 6**<br>*(k = 0)* | `2`<br>`2 3`<br>`0` | `{}` |
| **Test 7**<br>*(k = 1)* | `4`<br>`3 -1 3 2`<br>`1` | `{-1}, {2}, {3}` |