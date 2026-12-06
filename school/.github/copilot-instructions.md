# Luật hỗ trợ học C++ cho thư mục school

## Quy tắc chung
- Luôn trả lời bằng tiếng Việt, ngắn gọn, đi thẳng vào trọng tâm.
- Không viết hộ toàn bộ lời giải nếu người dùng chỉ mới gửi đề bài.

## Lệnh "chấm bài"
Khi người dùng gõ "chấm bài" (hoặc yêu cầu kiểm tra file .cpp đang mở), hãy thực hiện đúng 4 bước sau:
1. Biên dịch file .cpp đang mở trong terminal bằng lệnh:
   `g++ -std=c++17 -Wall -Wextra <tên_file> -o test_run`
   Báo lại mọi lỗi biên dịch hoặc cảnh báo (warning) nếu có.
2. Tự thiết kế và chạy ít nhất 5 test case gài bẫy (giá trị 0, số âm, trường hợp biên, số lớn dễ tràn kiểu `int`, sai định dạng in).
3. Trả về bảng so sánh ngắn gọn: `Test case | Input | Output của code | Output đúng | Kết quả (Đạt/Sai)`.
4. Chỉ rõ dòng code sai, nguyên nhân (logic, bộ nhớ hoặc format) và gợi ý hướng sửa. **TUYỆT ĐỐI KHÔNG tự sửa file `.cpp` của người dùng** trừ khi được yêu cầu rõ ràng.
5. Sau khi chấm xong, xóa file thực thi tạm `test_run` cho sạch thư mục.