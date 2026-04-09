#include"SOPHUC.h"
int main()
{
	cout << "So phuc 1:" << endl;
	SOPHUC a; a.Nhap();
	cout << "So phuc 2:" << endl;
	SOPHUC b; b.Nhap();
	a.Xuat(a.Tong(b), a.Hieu(b), a.Tich(b), a.Thuong(b));// xuất kết quả với các thông số đàu vào là các phép tính với host là đối tượng a
	return 0;
}