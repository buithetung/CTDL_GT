# Bài 92. Dựng min-heap và max-heap từ một mảng có sẵn

## 1. Yêu cầu bài tập

Cài đặt bằng C thao tác dựng min-heap và max-heap từ cùng một mảng. In hai mảng biểu diễn cây theo thứ tự từng tầng, min-heap trước. Khi hai con bằng nhau, ưu tiên con trái.

**Dữ liệu vào**

Dòng đầu nhập `n > 0`. Dòng thứ hai nhập `n` số nguyên cách nhau bằng dấu cách.

**Ví dụ**

Đầu vào

    5
    4 1 7 3 2

Kết quả

    1 2 7 3 4
    7 3 4 1 2

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Ý tưởng

Lá tự thỏa điều kiện heap. Khi xét một nút từ dưới lên, hai cây con của nó đã hợp lệ. Hạ giá trị của nút theo nhánh có con được ưu tiên hơn cho tới khi điều kiện cha và con được thỏa mãn.

### 2.2. Các bước thực hiện

1. Sao chép đầu vào để hai lần dựng xuất phát từ cùng một dãy.
2. Bắt đầu tại nút cha cuối `n / 2 - 1`, duyệt ngược về gốc.
3. Ở mỗi nút, chọn con nhỏ hơn cho min-heap hoặc con lớn hơn cho max-heap. Nếu cha đã đúng chỗ thì dừng hạ.
4. In cả hai mảng ngay sau khi dựng.

### 2.3. Mô phỏng từng bước

| Nút xử lý | Min-heap | Max-heap |
| --- | --- | --- |
| Ban đầu | 4 1 7 3 2 | 4 1 7 3 2 |
| i = 1 | 4 1 7 3 2 | 4 3 7 1 2 |
| i = 0 | 1 2 7 3 4 | 7 3 4 1 2 |

Trong min-heap, 7 đứng trước 3 là hợp lệ vì hai số không có quan hệ cha con. Gốc luôn là số nhỏ nhất.

### 2.4. Độ phức tạp

- Thời gian **O(n)** để dựng mỗi heap vì phần lớn các nút ở gần lá và chỉ đi xuống được ít tầng.
- Bộ nhớ phụ **O(n)** cho bản sao thứ hai. Mỗi lần dựng riêng chỉ dùng O(1) bộ nhớ phụ.

## 3. Test case kiểm tra độ chính xác

Dấu `/` phân cách các dòng nhập hoặc các dòng kết quả.

| Test | Dữ liệu vào | Kết quả mong đợi |
| --- | --- | --- |
| 1 | `5 / 4 1 7 3 2` | `1 2 7 3 4 / 7 3 4 1 2` |
| 2 | `3 / 1 2 3` | `1 2 3 / 3 2 1` |
| 3 | `3 / 3 2 1` | `1 2 3 / 3 2 1` |
| 4 | `1 / 5` | `5 / 5` |
| 5 | `3 / 0 -1 -1` | `-1 0 -1 / 0 -1 -1` |
