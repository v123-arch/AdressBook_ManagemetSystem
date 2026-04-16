#include<iostream>
using namespace std;
#include<string>
#define Max 1000
//定义个人信息
struct Person {
	string m_Name;
	int m_Sex = 0;
	int m_age = 0;
	string m_Phone;
	string m_Addr;

};
//定义通讯录
struct Addressbooks {
	struct Person personArray[Max];
	int m_Size = 0;
};
//菜单
void ShowMeau() {
	cout << "*************************" << endl;
	cout << "***** 1、添加联系人 *****" << endl;
	cout << "***** 2、显示联系人 *****" << endl;
	cout << "***** 3、查找联系人 *****" << endl;
	cout << "***** 4、修改联系人 *****" << endl;
	cout << "***** 5、删除联系人 *****" << endl;
	cout << "***** 6、清空通讯录 *****" << endl;
	cout << "***** 0、退出通讯录 *****" << endl;
	cout << "*************************" << endl;
}
//0、检测联系人是否存在，返回具体位置
int isExist(Addressbooks* abs , string name) {
	for (int i = 0; i < abs->m_Size; i++) {
		if (abs->personArray[i].m_Name == name) {
			return i;
		}
	}
	return -1;
}
//1、添加联系人
void AddPerson(Addressbooks * abs) 
{
	if (abs->m_Size >= Max) {
		cout << "通讯录已满，无法添加！" << endl;
		return;
	}
	else {
		string name;
		cout << "请输入姓名： " << endl;
		cin >> name;
		abs->personArray[abs->m_Size].m_Name = name;
		cout << "请输入性别" << endl;
		cout << "1 --- 男" << endl;
		cout << "2 --- 女" << endl;
		int sex = 0;
		while(1){
			cin >> sex;
			if (sex == 1 || sex == 2) {
				abs->personArray[abs->m_Size].m_Sex = sex;
				break;
			}
			cout << "输入有误，请重新输入" << endl;
		}
		
	}
	cout << "请输入年龄" << endl;
	int age = 0;
	while (1) {
		cin >> age;
		if (age > 0 && age <= 150) {
			abs->personArray[abs->m_Size].m_age= age;
			break;
		}
		cout << "输入有误，请重新输入" << endl;
	}
	cout << "请输入联系电话" << endl;
	string Phone;
	cin >> Phone;
	abs->personArray[abs->m_Size].m_Phone = Phone;
	cout << "请输入地址" << endl;
	string Address;
	cin >> Address;
	abs->personArray[abs->m_Size].m_Addr = Address;
	//更新通讯录人数
	abs->m_Size++;
	cout << "添加成功" << endl;

	system("pause");
	system("cls");//清屏
}
//2、显示联系人
void ShowPerson(Addressbooks * abs) {
	if (abs->m_Size <= 0){
		cout << "当前记录为空" << endl;
	}
	else {
		for (int i = 0; i < abs->m_Size; i++) {
			cout << "姓名：" << abs->personArray[i].m_Name << "\t";
			cout << "性别： " << (abs->personArray[i].m_Sex  == 1 ?"男":"女" )<< "\t";
			cout << "年龄： " << abs->personArray[i].m_age << "\t";
			cout << "电话： " << abs->personArray[i].m_Phone << "\t";
			cout << "地址： " << abs->personArray[i].m_Addr << endl;
		}

	}
	system("pause");
	system("cls");
}
//3、删除联系人
void deletePerson(Addressbooks * abs) {
	cout << "请输入要删除的联系人" << endl;
	string name;
	cin >> name;
	int flag = isExist(abs, name);
	if (flag != -1) {
		for (int i = flag; i < abs->m_Size;i++) {
			abs->personArray[i] = abs->personArray[i + 1];
		}
		abs->m_Size--;
		cout << "删除成功" << endl;
	}
	else {
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}
//4、查找联系人
void searchPerson(Addressbooks * abs) {
	cout << "请输入要查找的姓名" << endl;
	string name;
	cin >> name;
	int flag = isExist(abs, name);
	if (flag == -1) {
		cout << "查无此人" << endl;
	}
	else {
		cout << "姓名：" << abs->personArray[flag].m_Name << "\t";
		cout << "性别： " << (abs->personArray[flag].m_Sex == 1 ? "男" : "女") << "\t";
		cout << "年龄： " << abs->personArray[flag].m_age << "\t";
		cout << "电话： " << abs->personArray[flag].m_Phone << "\t";
		cout << "地址： " << abs->personArray[flag].m_Addr << endl;
	}
	system("pause");
	system("cls");
}
//5、修改联系人
void changePerson(Addressbooks * abs) {
	cout << "请输入要修改的联系人的姓名" << endl;
	string name_1;
	cin >> name_1;
	int flag = isExist(abs, name_1);
	if (flag != -1) {
		string name_2;
		cout << "请输入姓名： " << endl;
		cin >> name_2;
		abs->personArray[flag].m_Name = name_2;
		cout << "请输入性别" << endl;
		cout << "1 --- 男" << endl;
		cout << "2 --- 女" << endl;
		int sex = 0;
		while (1) {
			cin >> sex;
			if (sex == 1 || sex == 2) {
				abs->personArray[flag].m_Sex = sex;
				break;
			}
			cout << "输入有误，请重新输入" << endl;
		}
		cout << "请输入年龄" << endl;
		int age = 0;
		while (1) {
			cin >> age;
			if (age > 0 && age <= 150) {
				abs->personArray[flag].m_age = age;
				break;
			}
			cout << "输入有误，请重新输入" << endl;
		}
		cout << "请输入联系电话" << endl;
		string Phone;
		cin >> Phone;
		abs->personArray[flag].m_Phone = Phone;
		cout << "请输入地址" << endl;
		string Address;
		cin >> Address;
		abs->personArray[flag].m_Addr = Address;
	}
	else {
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}
//6、清空联系人
void cleanPerson(Addressbooks* abs) {
	abs->m_Size = 0;
	cout << "通讯录已清空" << endl;
	system("pause");
	system("cls");
}
int main() {
	int select = 0;
	Addressbooks abs;  	//创建通讯录结构体变量
	abs.m_Size = 0;
	while (true) {
		ShowMeau();
		cin >> select;
		switch (select)
		{
		case 1:  //添加联系人
			AddPerson(&abs);
			break;
		case 2:  //显示联系人
			ShowPerson(&abs);
			break;
		case 3:  //查找联系人
			searchPerson(&abs);
			break;
		case 4:  //修改联系人
			changePerson(&abs);
			break;
		case 5:  //删除联系人
		{
			deletePerson(&abs);
			/*cout << "请输入要删除的姓名" << endl;
			string name;
			cin >> name;
			if (isExist(&abs, name) == -1) {
				cout << "查无此人" << endl;
			}
			else {
				cout << "找到此人" << endl;

			}*/
			break;
		}
		case 6:  //清空通讯录
			cleanPerson(&abs);
			break;
		case 0:  //退出通讯录
			cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}