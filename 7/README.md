1. Phân tích yêu cầu
- Cho một dãy số và 1 target, yêu cầu tìm trong dãy số một mảng có tổng các chữ số bằng với target rồi in ra mảng có số phần tử lớn nhất
2. Giải thuật
- Dùng biến maxlength để theo dõi độ dài của mảng phù hợp và biến bestStart để xác định vị trí của i phù hợp với mảng tìm được
- Dùng hai vòng lặp lồng nhau để duyệt tất cả các mảng có thể có, nếu có mảng phù hợp thì cập nhật trạng thái của bảng gồm length, so sánh với maxlength để xác định vị trí bestStart và độ dài lớn nhất rồi in ra