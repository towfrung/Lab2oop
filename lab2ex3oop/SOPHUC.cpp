#include "SOPHUC.h"
void SOPHUC::Nhap()// vừa nhập vừa kiểm tra dữ liệu hợp lệ
{
	
	cout << "Phan thuc: ";
	while (!(cin >> iThuc))
	{
		cout << "Nhap sai phan thuc, vui long nhap lai: ";
		cin.clear();
		cin.ignore(1000, '\n');
	}
	cout << "Phan ao: ";
	while (!(cin >> iAo))
	{
		cout << "Nhap sai phan ao, vui long nhap lai: ";
		cin.clear();
		cin.ignore(1000, '\n');
	}
}
SOPHUC::SOPHUC()// khởi tạo mặc định cho số phức
{
	iThuc = 0;
	iAo = 0;
}
SOPHUC SOPHUC::Tong(SOPHUC b)// tính tổng hai số phức
{
	SOPHUC c;
	c.iThuc = iThuc + b.iThuc;
	c.iAo = iAo + b.iAo;
	return c;
}
SOPHUC SOPHUC::Hieu(SOPHUC b)// tính hiệu hai số phức
{
	SOPHUC c;
	c.iThuc = iThuc - b.iThuc;
	c.iAo = iAo - b.iAo;
	return c;
}
SOPHUC SOPHUC::Tich(SOPHUC b)// tính tích hai số phức
{
	SOPHUC c;
	c.iThuc = iThuc * b.iThuc - iAo * b.iAo;
	c.iAo = iThuc * b.iAo + iAo * b.iThuc;
	return c;
}
SOPHUC SOPHUC::Thuong(SOPHUC b)// tính thương hai số phức
{
	SOPHUC c;
	double mauSo = b.iThuc * b.iThuc + b.iAo * b.iAo;
	if (mauSo == 0)
	{
		cout << "Loi: Mau so bang 0, khong the thuc hien phep chia!" << endl;
		c.iThuc = 0;
		c.iAo = 0;
	}
	else
	{
		c.iThuc = (iThuc * b.iThuc + iAo * b.iAo) / mauSo;
		c.iAo = (iAo * b.iThuc - iThuc * b.iAo) / mauSo;
	}
	return c;
}
void SOPHUC::Xuat(SOPHUC Tong, SOPHUC Hieu, SOPHUC Tich, SOPHUC Thuong)// xuất kết quả các phép toán trên hai số phức
{
	cout << "Tong: " << Tong.iThuc << " + " << Tong.iAo << "i" << endl;
	cout << "Hieu: " << Hieu.iThuc << " + " << Hieu.iAo << "i" << endl;
	cout << "Tich: " << Tich.iThuc << " + " << Tich.iAo << "i" << endl;
	cout << "Thuong: " << Thuong.iThuc << " + " << Thuong.iAo << "i" << endl;
}