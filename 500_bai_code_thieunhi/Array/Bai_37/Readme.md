# Tìm dãy con giảm dài nhất (LDS)

## 1. Yêu cầu bài tập

Cho mảng gồm `n` số nguyên. Tìm độ dài và in ra một dãy con giảm nghiêm ngặt dài nhất.

- Các phần tử được chọn giữ nguyên thứ tự xuất hiện và không cần đứng liên tiếp.
- Mỗi phần tử sau phải nhỏ hơn phần tử trước.
- Nếu có nhiều đáp án, chỉ cần in một dãy.

## 2. Diễn giải các bước thực hiện giải thuật

### 2.1. Tìm kiếm nhị phân

- `length` lưu độ dài lớn nhất đã tìm được.
- `tail[j]` lưu chỉ số của phần tử kết thúc lớn nhất trong các dãy con giảm độ dài `j+1` đã xét.
- `prev[i]` lưu chỉ số phần tử đứng trước `array[i]` trong dãy con được chọn.

1. Khởi tạo `length = 0` và duyệt mảng từ trái sang phải.
2. Tìm vị trí đầu tiên `pos` sao cho `array[tail[pos]] <= array[i]`. Nếu không có, đặt `pos = length`.
3. Nếu `pos > 0`, gán `prev[i] = tail[pos-1]`. Nếu không, gán `prev[i] = -1`.
4. Gán `tail[pos] = i`. Nếu `pos == length`, tăng `length` lên 1.

### 2.2. Truy vết kết quả

Bắt đầu từ `tail[length-1]`, lần theo `prev` và ghi các chỉ số từ cuối về đầu vào lại mảng `tail`.
Sau đó in các phần tử tương ứng từ trái sang phải.

Trong ví dụ đầu tiên, nếu đánh số từ 0, các chỉ số sau khi truy vết và đảo lại là `3, 5, 9, 10, 12`.
Lấy giá trị tại các chỉ số này trong mảng gốc, ta được dãy `12 10 9 5 3` có độ dài 5.

### 2.3. Độ phức tạp

- Thời gian **O(n log n)** vì mỗi phần tử cần một lần tìm kiếm nhị phân.
- Bộ nhớ phụ **O(n)** cho hai mảng `tail` và `prev`.

## 3. Test case kiểm tra độ chính xác

Nhập `n` rồi nhập lần lượt các phần tử của mảng.

| Test | Mảng | Một dãy con giảm dài nhất | Độ dài |
| --- | --- | --- | --- |
| 1 | `0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15` | `12 10 9 5 3` | 5 |
| 2 | `9 4 7 6` | `9 7 6` | 3 |
| 3 | `5 3 3 1` | `5 3 1` | 3 |
| 4 | `1 2 3 4` | `4` | 1 |
| 5 | `4 0 -1 -3` | `4 0 -1 -3` | 4 |