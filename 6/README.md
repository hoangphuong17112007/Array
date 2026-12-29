1. Phân tích bài toán
- Đề bài cho 1 mảng gồm các số nguyên và yêu cầu in ra mảng có tổng lớn nhất với các điều kiện: 1. Mảng đó phải gồm các chữ số khác nhau và 2. Mảng đó phải sắp xếp lại được thành các số nguyên liên tiếp
2. Giải thuật
- Để giải quyết bài toán cần phải giải quyết được hai yêu cầu. Đầu tiên nếu dùng unordered_set thì có thể giải quyết được các chữ số trùng lặp, tiếp theo để sắp xếp được thành dãy số liên tiếp phải có maxVal - minVal + 1 bằng với độ dài của chuỗi