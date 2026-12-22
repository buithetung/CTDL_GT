# Bài 139. Đếm số cách đổi tiền

## 1. Yêu cầu bài tập

Cho các mệnh giá nguyên dương phân biệt, mỗi loại có số lượng không giới hạn và số tiền `k >= 0`. Đếm số cách đổi, bỏ qua thứ tự. Giả sử các số đếm vừa kiểu `unsigned long long`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    3
    1 2 3
    4

Kết quả

    4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Xét từng mệnh giá ở vòng ngoài để mỗi tổ hợp chỉ được tính một lần.

### 2.2. Các bước thực hiện

1. Có đúng một cách tạo tổng 0 là không lấy đồng nào.
2. Với mỗi mệnh giá x, duyệt j tăng từ x đến k.
3. Cộng `dp[j-x]` vào `dp[j]`.

### 2.3. Mô phỏng từng bước

| Mệnh giá | dp từ 0 đến 4 |
| --- | --- |
| 1 | 1 1 1 1 1 |
| 2 | 1 1 2 2 3 |
| 3 | 1 1 2 3 4 |

Bốn cách là 1+1+1+1, 1+1+2, 2+2 và 1+3.

### 2.4. Độ phức tạp

- Thời gian O(n(k + 1)).
- Bộ nhớ phụ O(k + 1).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 1 2 3 / 4` | `4` |
| 2 | `2 / 2 4 / 3` | `0` |
| 3 | `1 / 5 / 0` | `1` |
| 4 | `1 / 5 / 10` | `1` |
| 5 | `3 / 1 2 5 / 5` | `4` |
