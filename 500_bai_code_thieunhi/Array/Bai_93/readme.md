# Bài 93. Heap Sort dùng mảng phụ và sắp xếp tại chỗ

## 1. Yêu cầu bài tập

Sắp xếp mảng tăng dần bằng Heap Sort theo hai cách. Dòng đầu in kết quả dùng min-heap phụ, dòng thứ hai in kết quả sau khi sắp xếp tại chỗ bằng max-heap.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    4
    4 1 3 2

Kết quả

    1 2 3 4
    1 2 3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Min-heap cho phép lấy liên tục số nhỏ nhất để in từ trái sang phải. Với max-heap, số lớn nhất ở gốc được đổi với cuối vùng đang xét. Phần đuôi tăng dần được cố định từ phải sang trái.

### 2.2. Các bước thực hiện

1. Sao chép mảng, dựng min-heap trên bản sao và lấy gốc cho tới khi hết.
2. Dựng max-heap trực tiếp trên mảng gốc.
3. Đổi gốc và phần tử cuối vùng chưa sắp xếp, giảm kích thước heap rồi hạ gốc xuống.
4. Dừng khi vùng đang xét chỉ còn một số. In dãy lần hai để đối chiếu.

### 2.3. Mô phỏng từng bước

| Thao tác tại chỗ | Heap còn lại | Đuôi đã cố định |
| --- | --- | --- |
| Dựng từ 4 1 3 2 | 4 2 3 1 | — |
| Đưa 4 về cuối | 3 2 1 | 4 |
| Đưa 3 về cuối | 2 1 | 3 4 |
| Đưa 2 về cuối | 1 | 2 3 4 |

Ở cách đầu, min-heap lần lượt trả về 1, 2, 3, 4. Cả hai dòng đều là `1 2 3 4`.

### 2.4. Độ phức tạp

- Thời gian **O(n log n)** cho mỗi cách vì dựng heap tốn O(n) và có n lần lấy gốc.
- Bộ nhớ phụ **O(n)** cho cách dùng bản sao và O(1) cho cách tại chỗ.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 4 1 3 2` | `1 2 3 4 / 1 2 3 4` |
| 2 | `1 / 5` | `5 / 5` |
| 3 | `3 / 1 1 0` | `0 1 1 / 0 1 1` |
| 4 | `3 / -3 -5 4` | `-5 -3 4 / -5 -3 4` |
| 5 | `3 / 7 2 1` | `1 2 7 / 1 2 7` |
