#include "ngaythangnam.h"
void ngaythangnam::nhap()// phương thức nhập ngày tháng năm
{
	cout << "Nhap ngay thang nam: " << endl;
	bool hopLe = false;
	do
	{
		cout << "Nhap ngay: ";
		while (!(cin >> ingay) || ingay < 1 || ingay>31)// vừa nhập vừa kiểm tra ngày hợp lệ
		{
			cout << "Nhap sai, vui long nhap lai!:" << endl;
			cin.clear();
			cin.ignore(10000, '\n');
		}
		cout << "Nhap thang: ";
		while (!(cin >> ithang) || ithang < 1 || ithang>12)// vừa nhập vừa kiểm tra tháng hợp lệ
		{
			cout << "Nhap sai, vui long nhap lai!:" << endl;
			cin.clear();
			cin.ignore(10000, '\n');
		}
		cout << "Nhap nam: ";
		while (!(cin >> inam) || inam < 1)// vừa nhập vừa kiểm tra năm hợp lệ
		{
			cout << "Nhap sai, vui long nhap lai!:" << endl;
			cin.clear();
			cin.ignore(10000, '\n');
		}
		int ngayToiDa = 31;
		if (ithang == 4 || ithang == 6 || ithang == 9 || ithang == 11) {
			ngayToiDa = 30;
		}
		else if (ithang == 2) {
			bool laNamNhuan = (inam % 4 == 0 && inam % 100 != 0) || (inam % 400 == 0);
			ngayToiDa = laNamNhuan ? 29 : 28;
		}

		if (ingay > ngayToiDa) {
			cout << "Thang " << ithang << " nam " << inam << " chi co " << ngayToiDa << " ngay!" << endl;
			cout << "Vui long nhap lai toan bo!\n" << endl;
			hopLe = false;
		}
		else {
			hopLe = true;
		}
	}
	while (!hopLe);
	
}
ngaythangnam::ngaythangnam()//constructor mặc định
{
	nhap();
}
string ngaythangnam::ngaythangnamtieptheo()//phương thức tính ngày tháng năm tiếp theo
{
	int ngaytieptheo = ingay, thangtieptheo = ithang, namtieptheo = inam;
	if ((inam % 4 == 0 && inam % 100 != 0) || (inam % 400 == 0))//kiểm tra năm nhuận
	{
		if (ithang == 1 || ithang == 3 || ithang == 5 || ithang == 7 || ithang == 8 || ithang == 10 || ithang == 12)//kiểm tra tháng có 31 ngày
		{
			if (ingay == 31)
			{
				ngaytieptheo = 1;
				if (ithang == 12)
				{
					thangtieptheo = 1;
					namtieptheo++;
				}
				else
				{
					thangtieptheo++;
				}
			}
			else
			{
				ngaytieptheo++;
			}
		}
		if (ithang == 4 || ithang == 6 || ithang == 9 || ithang == 11)//kiểm tra tháng có 30 ngày
		{
			if (ingay == 30)
			{
				ngaytieptheo = 1;
				thangtieptheo++;
			}
			else
			{
				ngaytieptheo++;
			}
		}
		if (ithang == 2)//kiểm tra tháng 2
		{
			if (ingay == 29)
			{
				ngaytieptheo = 1;
				thangtieptheo++;
			}
			else
			{
				ngaytieptheo++;
			}
		}
	}
	if (inam % 4 != 0 || (inam % 100 == 0 && inam % 400 != 0))//kiểm tra năm không nhuận
	{
		if (ithang == 1 || ithang == 3 || ithang == 5 || ithang == 7 || ithang == 8 || ithang == 10 || ithang == 12)//kiểm tra tháng có 31 ngày
		{
			if (ingay == 31)
			{
				ngaytieptheo = 1;
				if (ithang == 12)
				{
					thangtieptheo = 1;
					namtieptheo++;
				}
				else
				{
					thangtieptheo++;
				}
			}
			else
			{
				ngaytieptheo++;
			}
		}
		if (ithang == 4 || ithang == 6 || ithang == 9 || ithang == 11)//kiểm tra tháng có 30 ngày
		{
			if (ingay == 30)
			{
				ngaytieptheo = 1;
				thangtieptheo++;
			}
			else
			{
				ngaytieptheo++;
			}
		}
		if (ithang == 2)//kiểm tra tháng 2
		{
			if (ingay == 28)
			{
				ngaytieptheo = 1;
				thangtieptheo++;
			}
			else
			{
				ngaytieptheo++;
			}
		}

	}
	return to_string(ngaytieptheo) + " / " + to_string(thangtieptheo) + " / " + to_string(namtieptheo);//trả về ngày tháng năm tiếp theo dưới dạng chuỗi
}
void ngaythangnam::xuat()
{
	cout << "Ngay thang nam vua nhap la: " << ingay << " / " << ithang << " / " << inam << endl;
	cout << "Ngay thang nam tiep theo la: " << ngaythangnamtieptheo() << endl;
}