# Tìm dãy số 1 liên tiếp dài nhất khi được đổi tối đa k số 0 thành 1

## 1. Yêu cầu bài tập

Cho một mảng nhị phân gồm `n` phần tử và một số nguyên không âm `k`.

Tìm dãy số `1` liên tiếp dài nhất có thể tạo thành bằng cách thay đổi tối đa `k` phần tử có giá trị `0` thành `1`.

- In ra độ dài lớn nhất của dãy tìm được.
- In ra vị trí bắt đầu và kết thúc của dãy.
- Chỉ số của mảng bắt đầu từ `0`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng giải thuật

Sử dụng thuật toán **Sliding Window (Cửa sổ trượt)** để tìm đoạn con liên tiếp dài nhất chứa tối đa `k` phần tử có giá trị bằng `0`.

Sử dụng các biến sau.

- `start` lưu vị trí bắt đầu của đoạn đang xét.
- `i` lưu vị trí kết thúc của đoạn đang xét.
- `count` đếm số lượng phần tử bằng `0` trong đoạn.
- `maxLength` lưu độ dài lớn nhất tìm được.
- `first`, `last` lưu vị trí bắt đầu và kết thúc của đoạn dài nhất.

### 2.2. Các bước thực hiện

**Bước 1. Khởi tạo**

- Khởi tạo `start = 0`, `count = 0`.
- Khởi tạo `maxLength = 0`.
- Khởi tạo `first = -1`, `last = -1`.

**Bước 2. Duyệt mảng**

- Duyệt lần lượt các phần tử từ `0` đến `n-1`.
- Nếu `array[i] == 0` thì tăng `count` lên 1 đơn vị.

**Bước 3. Thu hẹp cửa sổ**

Trong khi `count > k`:

- Nếu `array[start] == 0` thì giảm `count` đi 1 đơn vị.
- Tăng `start` lên 1 đơn vị.
- Lặp lại cho đến khi `count <= k`.

**Bước 4. Cập nhật kết quả**

- Tính độ dài đoạn hiện tại bằng `length = i-start+1`.
- Nếu `length > maxLength` thì cập nhật:
  - `maxLength = length`.
  - `first = start`.
  - `last = i`.

**Bước 5. In kết quả**

Sau khi duyệt hết mảng, in ra độ dài lớn nhất và vị trí bắt đầu, kết thúc của đoạn tìm được.

### 2.3. Độ phức tạp của giải thuật

- Độ phức tạp thời gian: O(n).
- Độ phức tạp không gian phụ: O(1).

## 3. Test case kiểm tra độ chính xác

Cho mảng `array = {1, 1, 0, 1, 1, 0, 1, 1, 1, 1, 0, 0}`.

| Test Case | Input (`k`) | Output |
| :--- | :---: | :--- |
| **Test 1** | `0` | `Do dai lon nhat: 4`<br>`Tu chi so 6 den 9` |
| **Test 2** | `1` | `Do dai lon nhat: 7`<br>`Tu chi so 3 den 9` |
| **Test 3** | `2` | `Do dai lon nhat: 10`<br>`Tu chi so 0 den 9` |
| **Test 4** | `3` | `Do dai lon nhat: 11`<br>`Tu chi so 0 den 10` |
| **Test 5** | `4` | `Do dai lon nhat: 12`<br>`Tu chi so 0 den 11` |