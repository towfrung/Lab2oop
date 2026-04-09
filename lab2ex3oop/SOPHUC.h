#pragma once
#include<iostream>
#include<string>
using namespace std;
class SOPHUC
{
private:
	float iThuc, iAo;
public:
	SOPHUC();
	void Nhap();
	void Xuat(SOPHUC Tong, SOPHUC Hieu, SOPHUC Tich, SOPHUC Thuong);
	SOPHUC Tong(SOPHUC b);
	SOPHUC Hieu(SOPHUC b);
	SOPHUC Tich(SOPHUC b);
	SOPHUC Thuong(SOPHUC b);
};

