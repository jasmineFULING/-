#include <iostream>
#include<limits>
#include <string>
#define MAX 1000
using namespace std;

//人员结构体
struct Person {
	//姓名
	string m_name;
	//年龄 
	int m_age;
	//性别 1男 2女
	int m_sex;
	//电话
	string m_phone;
	//住址
	string m_add;
};

//通讯录结构
struct Addrbook {
	//人员数组
	struct Person personarray[MAX];

	//数量
	int m_size;
};
//添加联系人
void addperson(Addrbook* abs)
{
	if (abs->m_size == MAX)
	{
		cout << "人数已满，添加失败" << endl;
		return;//人数满退出
	}
	//姓名
	cout << "姓名" << endl;
	string name;
	cin >> name;
	abs->personarray[abs->m_size].m_name = name;
	//年龄
	cout << "年龄" << endl;
	int age;
	cin >> age;
	abs->personarray[abs->m_size].m_age = age;
	//性别
	cout << "性别" << endl;
	cout << "1--男  2--女" << endl;
	int sex;
	while (true)
	{
		cin >> sex;
		if (sex == 1 || sex == 2)
			break;
		cout << "无效，请重新输入" << endl;
	}
	abs->personarray[abs->m_size].m_sex = sex;
	//电话
	cout << "电话" << endl;
	string phone;
	cin >> phone;
	abs->personarray[abs->m_size].m_phone = phone;
	//住址
	cout << "住址" << endl;
	string add;
	cin >> add;
	abs->personarray[abs->m_size].m_add = add;
	//人数++
	abs->m_size++;

	cout << "添加成功" << endl;
	cin.ignore(numeric_limits<streamsize>::max(), '\n'); // 清除之前所有输入,之前的cin会导致cin.get（）直接读取不暂停
	cin.get();
	system("cls");
}
//展示联系人
void showperson(const Addrbook& abs)
{
	if (abs.m_size == 0)
		cout << "通讯录为空" << endl;
	else
	{
		for (int i = 0; i < abs.m_size; i++)
		{
			cout << "姓名：" << abs.personarray[i].m_name << "\t";
			cout << "年龄：" << abs.personarray[i].m_age << "\t";
			cout << "性别：" << (abs.personarray[i].m_sex == 1 ? "男" : "女") << "\t";
			cout << "电话：" << abs.personarray[i].m_phone << "\t";
			cout << "地址：" << abs.personarray[i].m_add << endl;
		}
	}
	cin.get();
	cin.get();
	system("cls");
}
//检查是否存在联系人
int isexist(const Addrbook& abs, string name)
{
	for (int i = 0; i < abs.m_size; i++)
	{
		if (abs.personarray[i].m_name == name)
			return i;
	}
	return -1;
}
//删除
void deleteperson(Addrbook& abs)
{
	cout << "请输入要删除的人员姓名" << endl;
	string name;
	cin >> name;
	int flag = isexist(abs, name);

	if (flag != -1)
	{
		for (int i = flag; i < abs.m_size-1; i++)
			abs.personarray[i] = abs.personarray[i + 1];
		abs.m_size--;
		cout << "删除成功" << endl;
	}
	else
		cout << "查无此人" << endl;
	cin.get();
	system("cls");
}
//查找
void findperson(const Addrbook& abs)
{
	cout << "请输入要查找的联系人姓名" << endl;
	string name;
	cin >> name;

	int flag = isexist(abs, name);
	if (flag != -1)
	{
		cout << "姓名：" << abs.personarray[flag].m_name << "\t";
		cout << "年龄：" << abs.personarray[flag].m_age << "\t";
		cout << "性别：" << (abs.personarray[flag].m_sex == 1 ? "男" : "女") << "\t";
		cout << "电话：" << abs.personarray[flag].m_phone << "\t";
		cout << "地址：" << abs.personarray[flag].m_add << endl;
	}
	else
		cout << "查无此人" << endl;
	cin.get();
	system("cls");
}
//修改
void modifyperson(Addrbook& abs)
{
	cout << "请输入要修改的联系人" << endl;
	string name;
	cin >> name;
	
	int flag = isexist(abs, name);
	if (flag != -1)
	{
		//姓名
		cout << "姓名" << endl;
		string name;
		cin >> name;
		abs.personarray[flag].m_name = name;
		//年龄
		cout << "年龄" << endl;
		int age;
		cin >> age;
		abs.personarray[flag].m_age = age;
		//性别
		cout << "性别" << endl;
		cout << "1--男  2--女" << endl;
		int sex;
		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 2)
				break;
			cout << "无效，请重新输入" << endl;
		}
		abs.personarray[flag].m_sex = sex;
		//电话
		cout << "电话" << endl;
		string phone;
		cin >> phone;
		abs.personarray[flag].m_phone = phone;
		//住址
		cout << "住址" << endl;
		string add;
		cin >> add;
		abs.personarray[flag].m_add = add;
	}
	else
		cout << "查无此人" << endl;

	cin.get();
	system("cls");
}
//清空
void clearperson(Addrbook& abs)
{
	cout << "确认清空吗？1-是 2-否" << endl;
	int ret = 0;
	cin >> ret;
	if (ret == 1)
	{
		abs.m_size = 0;
		cout << "清除成功" << endl;
	}
	else
		cout << "取消清除" << endl;

	cin.get();
	system("cls");
}
//菜单
void showmenu()
	{
	cout << "1.添加联系人" << endl;
	cout << "2.显示联系人" << endl;
	cout << "3.删除联系人" << endl;
	cout << "4.查找联系人" << endl;
	cout << "5.修改联系人" << endl;
	cout << "6.清空联系人" << endl;
	cout << "0.退出" << endl;
	cout << "请输入数字选择功能" << endl;
	}

int main()
{
	//建立通讯录
	Addrbook abs;
	//初始化人数
	abs.m_size = 0;

	int select = 0;
	
	while (true) //不退出时可循环使用
	{
		showmenu();//显示菜单

		cin >> select;
		switch (select)
		{
		case 1://添加
			addperson(&abs);
			break;
		case 2://展示
			showperson(abs);
			break;
		case 3://删除
			deleteperson(abs);
			break;
		case 4://查找
			findperson(abs);
			break;
		case 5://修改
			modifyperson(abs);
			break;
		case 6://清空
			clearperson(abs);
			break;
		case 0:
			cout << "欢迎下次使用" << endl;
			return 0;
		default:
			cout << "无效输入" << endl;
			break;
		}
	}

	std::cin.get();
}