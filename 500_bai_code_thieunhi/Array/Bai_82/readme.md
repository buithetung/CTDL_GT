# Bài 82. Liệt kê các dãy con phân biệt dài k theo thứ tự ban đầu

## 1. Yêu cầu bài tập

Chọn `k` chỉ số tăng dần. In mỗi dãy giá trị khác nhau đúng một lần. Thứ tự gốc được giữ nguyên nên `1 2` và `2 1` là hai kết quả khác nhau. Nếu `k` ngoài `[1, n]`, in `Khong co`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    3
    1 2 1
    2

Kết quả

    1 2
    1 1
    2 1

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tại một mức đệ quy, nếu đã thử cùng giá trị ở vị trí sớm hơn, mọi phần tiếp theo chọn được từ vị trí muộn cũng có thể chọn từ vị trí sớm. Bỏ nhánh muộn giúp loại trùng mà vẫn cho phép lặp giá trị ở các mức khác nhau.

### 2.2. Các bước thực hiện

1. Bắt đầu từ chỉ số 0 với dãy đang chọn rỗng.
2. Chỉ thử các vị trí còn đủ phần tử phía sau để hoàn thành k số.
3. Nếu giá trị đã xuất hiện từ `start` đến `i - 1`, bỏ qua. Nếu chưa, chọn nó rồi đệ quy từ `i + 1`.
4. Khi đủ k số, in dãy rồi quay lui.

### 2.3. Mô phỏng từng bước

| Vị trí chọn đầu | Vị trí chọn tiếp | Kết quả |
| --- | --- | --- |
| 0, giá trị 1 | 1, giá trị 2 | 1 2 |
| 0, giá trị 1 | 2, giá trị 1 | 1 1 |
| 1, giá trị 2 | 2, giá trị 1 | 2 1 |

Với `[1, 2, 1]` và `k = 2`, hai số 1 ở hai vị trí khác nhau có thể cùng nằm trong một đáp án.

### 2.4. Độ phức tạp

- Thời gian **O(n²·T + k·R)** là cận trên với T lần gọi và R dòng kết quả. Mỗi lần gọi có thể dò trùng trên một đoạn dài n.
- Bộ nhớ phụ **O(k)** cho các số đang chọn và đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `3 / 1 2 1 / 2` | `1 2 / 1 1 / 2 1` |
| 2 | `3 / 2 3 4 / 2` | `2 3 / 2 4 / 3 4` |
| 3 | `3 / 5 5 5 / 2` | `5 5` |
| 4 | `4 / 1 2 1 2 / 2` | `1 2 / 1 1 / 2 1 / 2 2` |
| 5 | `3 / 3 1 3 / 1` | `3 / 1` |
| 6 | `1 / 7 / 2` | `Khong co` |