1. Phân tích yêu cầu của bài toán
- Cho một dãy số, cần xác định xem có tổng của các chữ số liên tiếp trong dãy bằng 0 hay không
2. Giải thuật
- Sử dụng unordered_set để check xem có sum = 0 hay chưa, nếu có thì trả về true và in ra là "Có"
- Có một thuật toán prefix, nghĩa là mảng prefix sẽ gồm tổng của các chữ số đến vị trí chỉ định, có một tính
chất thú vị đó là giữa 2 prefix bằng nhau sẽ có tổng các chữ số giữa chúng bằng 0. Đó làm điều kiện để ta thiết lập
điều kiện s.find(sum) != s.end() nghĩa là đã từng tìm thấy sum trong mảng unordered_set để làm cơ sở kết luận của bài toán