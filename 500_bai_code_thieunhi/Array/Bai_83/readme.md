# Bài 83. In mọi đoạn con liên tiếp có tổng cho trước

## 1. Yêu cầu bài tập

In mọi đoạn liên tiếp không rỗng có tổng bằng `target`, kể cả khi mảng có số âm. Mỗi cặp chỉ số được tính riêng. Với cùng đầu phải, in đoạn ngắn trước. Nếu không có, in `Khong co`.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách. Dòng thứ ba nhập `target`.

**Ví dụ**

Đầu vào

    4
    1 2 -3 3
    3

Kết quả

    1 2
    3
    1 2 -3 3

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Gọi `P[i]` là tổng i phần tử đầu. Tổng từ `l` đến `r` là `P[r+1] - P[l]`. Vì vậy ta cần tìm mọi vị trí có `P[l] = P[r+1] - target`. Lưu tất cả vị trí cho mỗi tổng để không bỏ sót đoạn.

### 2.2. Các bước thực hiện

1. Trước khi cộng `a[r]`, lưu tổng hiện tại và vị trí r vào đầu danh sách của ô băm.
2. Cộng phần tử mới, tính tổng cần tìm. Dùng GCC để kiểm tra phép trừ vượt phạm vi `long long`.
3. Duyệt danh sách trong ô tương ứng, kiểm tra lại tổng để tránh nhầm do va chạm.
4. In từng đoạn thỏa mãn và chuyển sang r tiếp theo.

### 2.3. Mô phỏng từng bước

| r | P[r+1] | Cần tìm khi đích là 3 | Đoạn được in |
| --- | --- | --- | --- |
| 0 | 1 | −2 | — |
| 1 | 3 | 0 | 1 2 |
| 2 | 0 | −3 | — |
| 3 | 3 | 0 | 3 rồi 1 2 −3 3 |

Ở bước cuối, `P[3]` và `P[0]` đều bằng 0 nên có hai đáp án kết thúc tại chỉ số 3.

### 2.4. Độ phức tạp

- Thời gian **O(n + T)** trung bình với bảng băm, xấu nhất O(n² + T), T là tổng số phần tử được in.
- Bộ nhớ phụ **O(n)** cho các tổng và liên kết.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `4 / 1 2 -3 3 / 3` | `1 2 / 3 / 1 2 -3 3` |
| 2 | `8 / 3 4 -7 1 3 3 1 -4 / 7` | `3 4 / 1 3 3 / 3 4 -7 1 3 3 / 3 3 1` |
| 3 | `2 / 0 0 / 0` | `0 / 0 / 0 0` |
| 4 | `2 / 1 2 / 8` | `Khong co` |
| 5 | `3 / -2 3 -2 / -2` | `-2 / -2` |
| 6 | `1 / 5 / 5` | `5` |
