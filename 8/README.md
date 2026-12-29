1. Phân tích bài toán
- Đề bài cho 1 mảng gồm toàn các số nhị phân 0 và 1, tìm mảng lớn nhất sao cho tổng số các chữ số 0 và tổng số các chữ số 1 là bằng nhau
2. Giải thuật
- Dùng unordered_map để theo dõi key và value trong đó key gồm hai giá trị là 0 và 1 còn valude ghi lại các chỉ số
- Dùng hai vòng lặp để xác định vị trí bắt đầu i và độ dài lớn nhất có thể có của mảng