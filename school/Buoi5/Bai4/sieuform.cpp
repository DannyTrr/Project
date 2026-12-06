#include <iostream>
#include <iomanip>
using namespace std;
// HÀM 1 (MẪU 1A - KHI ĐỀ RA TIỀN ĐIỆN / NƯỚC
BẬC THANG):
float tinhTien1Ho(float kwh) {
float tien = 0;
if (kwh <= 50) {
tien = kwh * 1800;
} else if (kwh <= 100) {
tien = 50 * 1800 + (kwh - 50) * 2000;
} else {
tien = 50 * 1800 + 50 * 2000 + (kwh -
100) * 2500;
}
return tien;
}
// (Nếu đề ra Điểm TB 3 môn thì thay Hàm 1 bằng
Mẫu 1B):
// float tinhDTB(float d1, float d2, float d3) {
// return (d1 + d2 + d3) / 3.0;
// }
// HÀM 2: TÌM LỚN NHẤT (Giữ nguyên cho MỌI ĐỀ)
float timMax(float maxCu, float moi) {
if (moi > maxCu) {
return moi;
} else {
return maxCu;
}
}
int main() {
int N;
// BƯỚC 1: NHẬP SỐ LƯỢNG HỘ / SINH VIÊN (N)
// (Nếu đề cố định 4 SV thì chỉ cần gán N =
4;)
do {
cout << "Nhap so ho gia dinh N: ";
cin >> N;
if (N < 1 || N > 100) { // Thay khoảng N
của đề

cout << "N khong hop le, vui long

nhap lai!\n";
}
} while (N < 1 || N > 100);
float tongKwhCaKhu = 0, tongTienCaKhu = 0;
float maxGiaTri = -1.0; // Kỷ lục lớn nhất
ban đầu
int viTriMax = 1; // Số thứ tự hộ/SV
cao nhất
cout << fixed << setprecision(0);
// BƯỚC 2: VÒNG LẶP FOR DUYỆT TỪNG HỘ THỨ i
(1..N)
for (int i = 1; i <= N; i++) {
float kwh;
// [CÁCH NHẬP A - Đề cho nhập thẳng số
kWh >= 0]:
do {
cout << "Nhap so kWh cua ho " << i

<< ": ";

cin >> kwh;
if (kwh < 0) {
cout << "So kWh khong hop le,

nhap lai!\n";
}
} while (kwh < 0);
/* [CÁCH NHẬP B - Đề bắt nhập Chỉ số cũ
& mới]:
int cu, moi;
do {
cout << "Nhap chi so cu ho " << i <<

": "; cin >> cu;

if (cu < 0) cout << "Loi, vui long

nhap lai!\n";
} while (cu < 0);
do {
cout << "Nhap chi so moi ho " << i

<< ": "; cin >> moi;

if (moi < cu) cout << "Loi, vui long

nhap lai!\n";
} while (moi < cu);
kwh = moi - cu;
*/
// BƯỚC 3: GỌI HÀM 1 TÍNH TIỀN & IN HỘ
THỨ i
float tien = tinhTien1Ho(kwh);
// Nếu đề có thuế VAT 10% thì mở 2 dòng
sau:
// float vat = tien * 0.1;
// float phaiTra = tien + vat;
float phaiTra = tien; // Nếu đề không có
VAT
cout << "Ho " << i << " - Tien dien: "
<< phaiTra << "\n";
// BƯỚC 4: CỘNG DỒN CẢ KHU & CẬP NHẬT HỘ
CAO NHẤT
tongKwhCaKhu += kwh;
tongTienCaKhu += phaiTra;
if (phaiTra > maxGiaTri) {
maxGiaTri = timMax(maxGiaTri,

phaiTra);

viTriMax = i;
}
}
// BƯỚC 5: IN KẾT QUẢ THỐNG KÊ CUỐI CÙNG
cout << "Tong kWh ca khu: " << tongKwhCaKhu
<< "\n";
cout << "Tong tien ca khu: " <<
tongTienCaKhu << "\n";
cout << "Cao nhat: " << maxGiaTri
<< " (Ho " << viTriMax << ")\n";
return 0;
}
