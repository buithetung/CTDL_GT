# Bài 47. Tìm tập con có tích lớn nhất (Maximum Product Subset Problem)

## 1. Yêu cầu bài tập

Cho một mảng A gồm n số nguyên, bao gồm các số âm, số dương
và số 0.

Hãy tìm một tập con không rỗng của mảng sao cho tích các
phần tử trong tập con đó đạt giá trị lớn nhất.

Các phần tử được chọn không nhất thiết phải nằm liên tiếp
trong mảng ban đầu.

### Ví dụ 1

- Input: A = {-6, 4, -5, 8, -10, 0, 8}
- Output: 15360

Giải thích:

Tập con có tích lớn nhất là {-6, 4, 8, -10, 8}.

(-6) × 4 × 8 × (-10) × 8 = 15360

### Ví dụ 2

- Input: A = {4, -8, 0, 8}
- Output: 32

Giải thích:

Tập con có tích lớn nhất là {4, 8}.

4 × 8 = 32

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng giải thuật

Sử dụng phương pháp tham lam (Greedy Algorithm).

Để tìm được tích lớn nhất, ta dựa vào tính chất của phép
nhân các số nguyên.

- Tích của một số lượng chẵn các số âm là số dương.
- Tích của một số lượng lẻ các số âm là số âm.
- Bất kỳ số nào nhân với 0 đều bằng 0.
- Các số nguyên dương luôn lớn hơn hoặc bằng 1.

Từ đó, ta xét các trường hợp sau.

**Trường hợp 1: Số lượng phần tử âm là số chẵn**

- Giữ lại tất cả các số âm.
- Giữ lại tất cả các số dương.
- Loại bỏ các phần tử bằng 0.

**Trường hợp 2: Số lượng phần tử âm là số lẻ**

- Loại bỏ một số âm có giá trị lớn nhất (gần 0 nhất).
- Giữ lại các số âm còn lại và toàn bộ số dương.
- Loại bỏ các phần tử bằng 0.

Việc loại bỏ số âm gần 0 nhất giúp số lượng số âm còn
lại là số chẵn, đồng thời làm giảm giá trị tuyệt đối
của tích ít nhất.

**Trường hợp 3: Mảng chỉ chứa các phần tử bằng 0**

- Trả về kết quả bằng 0.

**Trường hợp 4: Mảng chỉ chứa một số âm và các số 0**

- Nếu mảng có số 0 thì trả về 0.
- Nếu mảng chỉ có duy nhất một số âm thì trả về số âm đó.

### 2.2. Các bước thực hiện

Bước 1: Khởi tạo các biến

- negative = 0: Đếm số lượng phần tử âm.
- skip = -1: Lưu vị trí phần tử âm cần loại bỏ.
- product = 1: Lưu tích các phần tử được chọn.
- count = 0: Đếm số phần tử được chọn.

Bước 2: Kiểm tra trường hợp đặc biệt

- Nếu n = 1, trả về phần tử duy nhất của mảng.

Bước 3: Duyệt mảng lần thứ nhất

- Đếm số lượng phần tử âm.
- Tìm và lưu vị trí của số âm gần 0 nhất vào biến skip.

Bước 4: Kiểm tra số lượng phần tử âm

- Nếu negative là số chẵn, đặt skip = -1.
- Nếu negative là số lẻ, giữ nguyên giá trị skip.

Bước 5: Duyệt mảng lần thứ hai

- Bỏ qua các phần tử bằng 0.
- Bỏ qua phần tử có chỉ số bằng skip.
- Nhân các phần tử còn lại vào biến product.
- Tăng biến count sau mỗi lần thực hiện phép nhân.

Bước 6: Trả về kết quả

- Nếu count = 0, trả về 0.
- Ngược lại, trả về product.

### 2.3. Mô phỏng giải thuật

Cho mảng:

A = {-6, 4, -5, 8, -10, 0, 8}

**Lần duyệt thứ nhất**

| i | A[i] | negative | skip |
|---|------|----------|------|
| 0 | -6   | 1        | 0    |
| 1 | 4    | 1        | 0    |
| 2 | -5   | 2        | 2    |
| 3 | 8    | 2        | 2    |
| 4 | -10  | 3        | 2    |
| 5 | 0    | 3        | 2    |
| 6 | 8    | 3        | 2    |

Sau lần duyệt thứ nhất:

- negative = 3.
- skip = 2.
- A[2] = -5 là số âm gần 0 nhất.

Do số lượng phần tử âm là số lẻ nên ta loại bỏ A[2].

**Lần duyệt thứ hai**

| i | A[i] | Thao tác | product |
|---|------|----------|---------|
| 0 | -6   | Nhân     | -6      |
| 1 | 4    | Nhân     | -24     |
| 2 | -5   | Bỏ qua   | -24     |
| 3 | 8    | Nhân     | -192    |
| 4 | -10  | Nhân     | 1920    |
| 5 | 0    | Bỏ qua   | 1920    |
| 6 | 8    | Nhân     | 15360   |

Kết quả cuối cùng:

- Tập con được chọn: {-6, 4, 8, -10, 8}
- Tích lớn nhất: 15360

### 2.4. Độ phức tạp của giải thuật

- Độ phức tạp thời gian: O(n).
- Độ phức tạp không gian phụ: O(1).

Giải thuật duyệt mảng tối đa hai lần và chỉ sử dụng
một số biến phụ để lưu trữ thông tin.

## 3. Test case kiểm tra độ chính xác

| Test | Mảng đầu vào | Kết quả mong đợi |
|------|--------------|------------------|
| 1 | {-6, 4, -5, 8, -10, 0, 8} | 15360 |
| 2 | {4, -8, 0, 8} | 32 |
| 3 | {-2, -3, -4} | 12 |
| 4 | {-5} | -5 |
| 5 | {-7, 0, 0} | 0 |
| 6 | {0, 0, 0} | 0 |
| 7 | {-2, -2, -2, 3} | 12 |
| 8 | {2, 3, 4} | 24 |
| 9 | {-1, -2, -3, -4} | 24 |
| 10 | {1, 2, 3, 4, 5} | 120 |
