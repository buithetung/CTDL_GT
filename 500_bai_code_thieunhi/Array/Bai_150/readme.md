# Bài 150. In ba nhóm có tổng bằng nhau

## 1. Yêu cầu bài tập

Chia toàn bộ số nguyên dương thành ba nhóm không rỗng có tổng bằng nhau. Mỗi vị trí chỉ thuộc một nhóm. In đầy đủ các nhóm của một cách chia hợp lệ, mỗi nhóm trên một dòng. Nếu không được, in NO.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    4 3 2 1 2

Kết quả

    4
    3 1
    2 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tổng mỗi nhóm phải bằng tổng cả mảng chia cho số nhóm. Các số đều dương nên có thể loại ngay nhánh vượt mức này.

### 2.2. Các bước thực hiện

1. Loại trường hợp không chia hết hoặc số nhóm không hợp lệ.
2. Lần lượt thử mỗi số vào từng nhóm còn đủ chỗ. Nếu thất bại, hoàn tác và thử nhóm tiếp theo.
3. Chỉ cần thử một nhóm rỗng vì các nhóm rỗng có vai trò giống nhau.
4. Khi hết mảng, không nhóm nào vượt mức nên tất cả đều đạt mức cần tìm. In các phần tử theo mã nhóm đã lưu.

### 2.3. Mô phỏng từng bước

| Số vừa xét | Nhóm 1 | Nhóm 2 | Nhóm 3 |
| --- | --- | --- | --- |
| 4 | 4 | 0 | 0 |
| 3 | 4 | 3 | 0 |
| 2 | 4 | 3 | 2 |
| 1 | 4 | 4 | 2 |
| 2 | 4 | 4 | 4 |

Tổng bằng 12, mỗi nhóm đạt 4. Hai vị trí có giá trị 2 đều thuộc nhóm cuối.

### 2.4. Độ phức tạp

- Thời gian O(3^n).
- Bộ nhớ phụ O(n) tính cả ngăn xếp đệ quy.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 4 3 2 1 2` | `4 / 3 1 / 2 2` |
| 2 | `3 / 1 1 1` | `1 / 1 / 1` |
| 3 | `4 / 2 2 2 3` | `NO` |
| 4 | `2 / 1 2` | `NO` |
| 5 | `4 / 3 1 2 3` | `3 / 1 2 / 3` |
