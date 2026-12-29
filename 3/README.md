1. Phân tích bài toán
- Nâng cao hơn so với bài 2 thay vì chỉ check xem có array thỏa mãn hay không, lần này chúng ta cần phải in ra cả sub array có tổng bằng 0
2. Giải thuật
- Sử dụng unordered_map để lưu giữ key và value, trong đó key ở đây chính là các prefixsum còn value chính là chỉ số của phần tử tại đó có prefixsum thỏa mãn (hay chính là chỉ số i trong mảng khai báo)
- Sử dụng tính chất giữa hai prefixsum bằng nhau thì tổng từ phần từ j+1 (tính từ vị trí j của prefixsum bằng nhau) cho đến chỉ số i của prefixsum đang xét, ta chỉ cần duyệt mảng để in ra mảng gồm tổng các số bằng 0 