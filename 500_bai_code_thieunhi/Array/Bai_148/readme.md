# Bài 148. Chia thành k nhóm cùng tổng và in các nhóm

## 1. Yêu cầu bài tập

Chia toàn bộ số nguyên dương thành k nhóm không rỗng có tổng bằng nhau. Mỗi vị trí chỉ thuộc một nhóm. In đầy đủ các nhóm của một cách chia hợp lệ, mỗi nhóm trên một dòng. Nếu không được, in NO.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `k`.

**Ví dụ**

Đầu vào

    6
    1 2 3 4 5 6
    3

Kết quả

    1 6
    2 5
    3 4

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Tổng mỗi nhóm phải bằng tổng cả mảng chia cho số nhóm. Các số đều dương nên có thể loại ngay nhánh vượt mức này.

### 2.2. Các bước thực hiện

1. Loại trường hợp không chia hết hoặc số nhóm không hợp lệ.
2. Lần lượt thử mỗi số vào từng nhóm còn đủ chỗ. Nếu thất bại, hoàn tác và thử nhóm tiếp theo.
3. Chỉ cần thử một nhóm rỗng vì các nhóm rỗng có vai trò giống nhau.
4. Khi hết mảng, không nhóm nào vượt mức nên tất cả đều đạt mức cần tìm. In các phần tử theo mã nhóm đã lưu.

### 2.3. Mô phỏng từng bước

| Nhóm | Các số sau khi quay lui | Tổng |
| --- | --- | --- |
| 1 | 1 6 | 7 |
| 2 | 2 5 | 7 |
| 3 | 3 4 | 7 |

Mỗi nhóm cần đạt tổng 7. Nhánh đặt 1, 2, 3 vào cùng nhóm không thể hoàn thành. Quay lui cho phép ghép 1 với 6.

### 2.4. Độ phức tạp

- Thời gian O(k^n + nk) kể cả lúc in.
- Bộ nhớ phụ O(n + k).

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `6 / 1 2 3 4 5 6 / 3` | `1 6 / 2 5 / 3 4` |
| 2 | `4 / 1 2 3 4 / 2` | `1 4 / 2 3` |
| 3 | `3 / 2 2 2 / 2` | `NO` |
| 4 | `1 / 5 / 1` | `5` |
| 5 | `2 / 1 1 / 3` | `NO` |
| 6 | `3 / 1 3 6 / 2` | `NO` |
