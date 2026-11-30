# Bài 84. Đếm các phần tử lớn hơn nằm bên phải mỗi vị trí

## 1. Yêu cầu bài tập

Với mỗi chỉ số `i`, đếm số vị trí `j > i` thỏa `a[j] > a[i]`. In kết quả theo thứ tự ban đầu. Hai giá trị bằng nhau không được tính.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    6
    4 6 3 9 7 10

Kết quả

    4 3 3 1 1 0

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Trộn hai nửa đã sắp xếp giảm dần. Mọi phần tử của nửa phải đều nằm sau nửa trái trong mảng gốc. Khi lấy một phần tử bên trái, số phần tử bên phải đã được đưa vào mảng tạm chính là số phần tử lớn hơn nó ở nửa phải.

### 2.2. Các bước thực hiện

1. Gắn chỉ số gốc vào từng giá trị rồi đặt bộ đếm bằng 0.
2. Chia đoạn `[lo, hi)` thành hai nửa và xử lý đệ quy.
3. Trong lúc trộn, chỉ ưu tiên nửa phải khi giá trị lớn hơn hẳn. Mỗi lần lấy bên trái, cộng `j - mid` vào bộ đếm của vị trí gốc.
4. Sao chép đoạn đã trộn và in các bộ đếm.

### 2.3. Mô phỏng từng bước

| Lượt trộn | Nửa trái | Nửa phải | Phần tăng thêm |
| --- | --- | --- | --- |
| 1 | 6 | 3 | Không tăng |
| 2 | 4 | 6, 3 | 4 thêm 1 |
| 3 | 7 | 10 | 7 thêm 1 |
| 4 | 9 | 10, 7 | 9 thêm 1 |
| 5 | 6, 4, 3 | 10, 9, 7 | 6, 4 và 3 cùng thêm 3 |

Trong `[4, 6, 3, 9, 7, 10]`, số 4 được tính thêm một lần do 6 và ba lần do 9, 7, 10. Kết quả ở vị trí đầu là 4.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** vì mỗi mức trộn xử lý n phần tử.
- Bộ nhớ phụ **O(n)** cho hai mảng cặp và O(log n) mức đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 4 6 3 9 7 10` | `4 3 3 1 1 0` |
| 2 | `3 / 3 2 1` | `0 0 0` |
| 3 | `3 / 1 2 3` | `2 1 0` |
| 4 | `4 / 2 2 3 2` | `1 1 0 0` |
| 5 | `3 / -5 -3 -4` | `2 0 0` |
| 6 | `1 / 7` | `0` |
