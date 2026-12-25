# Tìm mảng con có tổng lớn nhất trong mảng vòng

## 1. Yêu cầu bài tập

Cho mảng vòng gồm `n` số nguyên (`n > 0`). Hãy tìm và in ra một mảng con liên tiếp có tổng lớn nhất cùng với tổng của các phần tử trong mảng con đó.

- Sau phần tử cuối `array[n-1]` là phần tử đầu `array[0]`.
- Mảng con phải có ít nhất một phần tử. Mỗi vị trí trong mảng chỉ được chọn tối đa một lần.

Xét 2 trường hợp sau

- **Trường hợp 1.** Mảng con gồm các phần tử từ chỉ số `i` đến chỉ số `j` với `0 <= i <= j < n`.
- **Trường hợp 2.** Mảng con gồm một đoạn ở cuối mảng nối tiếp với một đoạn ở đầu mảng.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Tìm đoạn có tổng lớn nhất khi duyệt từ trái sang phải

1. Khởi tạo `sum = 0`, `total = 0` và `maxSum = array[0]`.
2. Duyệt mảng từ `i = 0` đến `i = n-1`. Cộng `array[i]` vào cả tổng toàn mảng `total` và tổng đoạn đang xét `sum`.
3. Nếu `sum > maxSum`, cập nhật `maxSum = sum`, lưu vị trí đầu `first = start` và độ dài `length = i-start+1`.
4. Nếu `sum < 0`, đặt `sum = 0` và `start = i+1`. Giữ lại đoạn có tổng âm sẽ làm giảm tổng của đoạn tiếp theo.

### 2.2. Tìm đoạn có tổng nhỏ nhất để loại bỏ

Khi nối phần cuối với phần đầu mảng, các phần tử còn lại tạo thành một đoạn liên tiếp ở giữa. Tổng của đoạn bị loại càng nhỏ thì tổng của phần được giữ lại càng lớn.

1. Đặt lại `sum = 0`, `start = 0` và khởi tạo `minSum = array[0]`.
2. Duyệt lại mảng và cộng lần lượt từng phần tử vào `sum`.
3. Nếu `sum < minSum`, cập nhật `minSum = sum`, lưu vị trí cuối `lastMin = i` và độ dài `minLength = i-start+1`.
4. Nếu `sum > 0`, đặt `sum = 0` và `start = i+1` để xét đoạn mới.

### 2.3. Chọn và in mảng con có tổng lớn nhất

Tổng của phần còn lại sau khi loại bỏ đoạn nhỏ nhất bằng `total - minSum`.

- Nếu `minLength < n` và `total - minSum > maxSum`, cập nhật `maxSum = total - minSum`. Đoạn mới bắt đầu tại `first = (lastMin+1)%n` và có độ dài `length = n-minLength`.
- Nếu không, giữ kết quả ở bước 2.1. Điều kiện `minLength < n` giúp tránh loại bỏ toàn bộ mảng khi các phần tử đều âm.
- Bắt đầu từ `k = first`, in lần lượt `length` phần tử. Sau mỗi lần in, cập nhật `k = (k+1)%n` để quay về vị trí `0` khi đi hết mảng.

**Ví dụ với mảng `{2, 1, -5, 4, -3, 1, -3, 4, -1}`**

- Tổng toàn mảng bằng `0`. Ở bước 2.1, ta tìm được `maxSum = 4`.
- Đoạn `{-5, 4, -3, 1, -3}` từ chỉ số `2` đến `6` có tổng nhỏ nhất bằng `-6`.
- Loại bỏ đoạn này, ta được tổng `0 - (-6) = 6`. Duyệt theo thứ tự chỉ số `7, 8, 0, 1` thu được mảng con **`{4, -1, 2, 1}`**.

Thuật toán chạy trong thời gian **O(n)** và sử dụng **O(1)** bộ nhớ phụ.

## 3. Test case kiểm tra độ chính xác

Dòng đầu của mỗi test là số phần tử `n`. Dòng tiếp theo gồm `n` số nguyên cách nhau bằng dấu cách. Cột Output ghi hai dòng kết quả sau khi nhập dữ liệu.

| Test Case | Input | Output |
| :--- | :--- | :--- |
| **Test 1**<br>*(Nối cuối mảng với đầu mảng)* | `9`<br>`2 1 -5 4 -3 1 -3 4 -1` | `Mang con co tong lon nhat: {4, -1, 2, 1}`<br>`Tong lon nhat: 6` |
| **Test 2**<br>*(Đoạn nằm giữa mảng)* | `9`<br>`-3 1 -3 4 -1 2 1 -5 4` | `Mang con co tong lon nhat: {4, -1, 2, 1}`<br>`Tong lon nhat: 6` |
| **Test 3**<br>*(Toàn số âm)* | `4`<br>`-8 -3 -6 -5` | `Mang con co tong lon nhat: {-3}`<br>`Tong lon nhat: -3` |
| **Test 4**<br>*(Toàn số dương)* | `4`<br>`1 2 3 4` | `Mang con co tong lon nhat: {1, 2, 3, 4}`<br>`Tong lon nhat: 10` |
| **Test 5**<br>*(Một phần tử)* | `1`<br>`0` | `Mang con co tong lon nhat: {0}`<br>`Tong lon nhat: 0` |