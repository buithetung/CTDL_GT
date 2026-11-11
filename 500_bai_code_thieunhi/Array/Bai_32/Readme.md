# Tìm đoạn ngắn nhất cần sắp xếp để cả mảng có thứ tự

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên. Tìm đoạn liên tiếp ngắn nhất sao cho khi sắp xếp riêng đoạn đó, toàn bộ mảng có thứ tự không giảm.

- In ra chỉ số đầu và cuối của đoạn, tính từ `0` và bao gồm cả hai đầu.
- Nếu mảng đã có thứ tự, in `Mang da duoc sap xep.`.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Tìm chỉ số cuối

1. Khởi tạo `max = array[0]` và `last = -1`.
2. Duyệt từ trái sang phải. Nếu `array[i] < max`, gán `last = i` vì có phần tử lớn hơn đứng trước nó. Ngược lại, cập nhật `max = array[i]`.
3. Nếu `last == -1`, mảng đã có thứ tự và chương trình dừng.

### 2.2. Tìm chỉ số đầu

1. Khởi tạo `min = array[n-1]` và `first = -1`.
2. Duyệt từ phải sang trái. Nếu `array[i] > min`, gán `first = i` vì có phần tử nhỏ hơn đứng sau nó. Ngược lại, cập nhật `min = array[i]`.
3. In ra hai chỉ số `first` và `last`.

### 2.3. Ví dụ minh họa

Với mảng `{1, 2, 3, 7, 5, 6, 4, 8}`

| Lượt duyệt | Các lần cập nhật | Kết quả |
| --- | --- | --- |
| Trái sang phải | Các số 5, 6, 4 đều nhỏ hơn 7 | `last` lần lượt bằng 4, 5, 6 |
| Phải sang trái | Các số 6, 5, 7 đều lớn hơn 4 | `first` lần lượt bằng 5, 4, 3 |

Chỉ cần sắp xếp đoạn `{7, 5, 6, 4}` từ chỉ số `3` đến `6` thành `{4, 5, 6, 7}`.

Khi đó cả mảng trở thành `{1, 2, 3, 4, 5, 6, 7, 8}`.

### 2.4. Độ phức tạp

- Thời gian **O(n)** vì thuật toán duyệt mảng tối đa hai lần.
- Bộ nhớ phụ **O(1)** vì chỉ dùng thêm một số biến.
- Chương trình chỉ tìm hai chỉ số và giữ nguyên mảng ban đầu.

## 3. Test case kiểm tra độ chính xác

| Test | n | Mảng | Output |
| --- | --- | --- | --- |
| 1 | 8 | `1 2 3 7 5 6 4 8` | `Can sap xep tu chi so 3 den 6.` |
| 2 | 8 | `1 3 2 7 5 6 4 8` | `Can sap xep tu chi so 1 den 6.` |
| 3 | 4 | `1 2 2 4` | `Mang da duoc sap xep.` |
| 4 | 4 | `4 3 2 1` | `Can sap xep tu chi so 0 den 3.` |
| 5 | 5 | `1 3 3 2 4` | `Can sap xep tu chi so 1 den 3.` |