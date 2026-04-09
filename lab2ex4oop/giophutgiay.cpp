#include "giophutgiay.h"
void giophutgiay::Nhap()// vừa nhập vừa kiểm tra hợp lệ
{
	cout << "Nhap thoi gian (gio phut giay): " << endl;
	cout << "Nhap gio: ";
	while(!(cin >> iGio) || iGio < 0 || iGio > 23)
	{
		cout << "Nhap gio khong hop le. Vui long nhap lai: ";
		cin.clear();
		cin.ignore(1000, '\n');
	}
	cout << "Nhap phut: ";
	while (!(cin >> iPhut) || iPhut < 0 || iPhut > 59)
	{
		cout << "Nhap phut khong hop le. Vui long nhap lai: ";
		cin.clear();
		cin.ignore(1000, '\n');
	}
	cout << "Nhap giay: ";
	while (!(cin >> iGiay) || iGiay < 0 || iGiay > 59)
	{
		cout << "Nhap giay khong hop le. Vui long nhap lai: ";
		cin.clear();
		cin.ignore(1000, '\n');
	}
}
giophutgiay::giophutgiay()// khởi tạo mặc định
{
	Nhap();
}
string giophutgiay::TinhCongThemMotGiay()// tính toán thời gian sau khi cộng thêm một giây
{
	iGiay++;
	if (iGiay == 60)
	{
		iGiay = 0;
		iPhut++;
	}
	if (iPhut == 60)
	{
		iPhut = 0;
		iGio++;
	}
	if (iGio == 24)
	{
		iGio = 0;
	}
	return to_string(iGio) + " gio " + to_string(iPhut) + " phut " + to_string(iGiay) + " giay";
}
void giophutgiay::Xuat()// hiển thị thời gian sau khi cộng thêm một giây
{
	cout << "Thoi gian sau khi cong them mot giay: " << TinhCongThemMotGiay() << endl;
}