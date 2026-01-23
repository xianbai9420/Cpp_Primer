//3.2
//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string str;
//	while (getline(cin, str))
//	{
//		cout << str;
//	}
//	return 0;
//}

//3.4
//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string str1,str2;
//	getline(cin, str1);
//	getline(cin, str2);
//	/*if (str1 == str2)
//	{
//		cout << str1 << endl << str2;
//	}*/
//	if (str1.size() == str2.size())
//	{
//		if (str1 > str2)
//			cout << str1;
//		else
//			cout << str2;
//	}
//	else {
//		if (str1.size() > str2.size())
//		{
//			cout << str1;
//		}
//		else {
//			cout << str2;
//		}
//	}
//	return 0;
//}

//3.5
//#include<iostream>
//using namespace std;
//int main()
//{
//	/*string str1{ "hello" }, str2("world");
//	string str3 = str1 + str2;
//	string str4 = str3 + "!";
//	cout << str3 << endl << str4;*/
//	string str1, str2, str3;
//	cin >> str1 >> str2 >> str3;
//	cout << str2 << str2 << str3;
//	return 0;
//}

//3.8
//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string str = "abcdefg";
//	/*for (auto& a : str)
//	{
//		a = 'X';
//		cout << a << endl;
//	}*/
//	int i = 0;
//	while (str[i] != 0)
//	{
//		str[i] = 'X';
//		cout << str[i];
//		i++;
//	}
//	/*for (int i = 0; i <= str.size()-1; i++)
//	{
//		str[i] = 'X';
//		cout << str[i];
//	}*/
//	return 0;
//}

//3.10
//#include<iostream>
//using namespace std;
//int main()
//{
//	string s;
//	cout << s[0];
//	return 0;
//}

//3.10
//#include<iostream>
//#include<string>
//using namespace std;
//int main()
//{	
//	string str;
//	getline(cin, str);
//	for (auto a : str)
//	{
//		if (!ispunct(a)&&!isspace(a))
//		{
//			cout << a;
//		}
//	}
//	return 0;
//}

//3.15
//#include<iostream>
//#include<vector>
//#include<string>
//using namespace std;
//int main()
//{
//	vector<int> v1;
//	vector<string> v2;
//	int num = 0;
//	while (cin >> num)
//	{
//		v1.push_back(num);
//	}
//	for (auto a : v1)
//	{
//		cout << a;
//	}
//	cin.clear();
//	string s;
//	while (cin >> s)
//	{
//		v2.push_back(s);
//	}
//	for (auto b : v2)
//	{
//		cout << b;
//	}
//	return 0;
//}

//3.16
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	vector<int> v1;
//	vector<int> v3(10, 42);
//	vector<string> v7{ 10,"hi" };
//	for (auto a : v1)
//		cout << a;
//	cout << endl;
//	for (auto a : v3)
//		cout << a;
//	cout << endl;
//	for (auto a : v7)
//		cout << a;
//	return 0;
//}

//3.17
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cctype>
//using namespace std;
//int main()
//{
//	string str;
//	vector<string> v1;
//	while (cin >> str)
//	{
//		v1.push_back(str);
//		for (auto &ch:str)
//		{
//			if (islower(ch))
//			{
//				ch = toupper(ch);
//				cout << ch;
//			}
//			else
//				cout << ch;
//		}
//	}
//	return 0;
//}

//3.20
//#include<iostream>
//#include<vector>
//#include<string>
//#include<cctype>
//using namespace std;
//int main()
//{
//	int val;
//	vector<int> v1;
//	while (cin >> val)
//		v1.push_back(val);
//	/*for (int i = 0; i < v1.size()-1; i++)
//	{
//		int arr_v1 = v1[i] + v1[i + 1];
//		cout << "第" << i + 1 << "对:" << v1[i] << "+" << v1[i + 1] << "=" << arr_v1 << endl;
//	}*/
//	for (int i = 0; i < v1.size(); i++)
//	{
//		int arr_v1 = 0; 
//		int n = v1.size();
//		int j = n - 1 - i;
//		if (i < j)
//		{
//			arr_v1 = v1[i] + v1[j];
//			cout << "第" << i + 1 << "对:" << v1[i] << "+" << v1[j] << "=" << arr_v1 << endl;
//		}
//		else if (i == j)
//		{
//			arr_v1 = v1[i] * 2;
//			cout << "第" << i + 1 << "对:" << v1[i] << "+" << v1[i] << "=" << arr_v1 << endl;
//		}
//	}
//	return 0;
//}

//3.21
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	vector<int> v1;
//	vector<int> v3(10, 42);
//	vector<string> v7{ 10,"hi" };
//	for (auto it = v1.begin(); it != v1.end(); it++)
//		cout << *it << " ";
//	cout << endl;
//	for (auto it = v3.begin(); it != v3.end(); it++)
//		cout << *it << " ";
//	cout << endl;
//	for (auto it = v7.begin(); it != v7.end(); it++)
//		cout << *it << " ";
//	return 0;
//}

//3.22
//#include<iostream>
//#include<vector>
//#include<cctype>
//using namespace std;
//int main()
//{
//	vector<string> v1 = { "hello world","C++ Primer" };
//	for (auto it = v1.begin(); it == v1.begin() && !it->empty(); it++)
//	{
//		for (auto& ch : *it)
//		{
//			ch = toupper(ch);
//		}
//		cout << *it<<endl;
//		cout << v1[1];
//	}
//	
//	return 0;
//}

//3.23
//#include<iostream>
//#include<vector>
//#include<cctype>
//using namespace std;
//int main()
//{
//	vector<int> v1(10, 2);
//	for (auto it = v1.begin(); it != v1.end(); it++)
//	{
//		*it *= 2;
//		cout << *it<<" ";
//	}
//	return 0;
//} 

//3.32
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	/*int arr1[10],arr2[10];
//	for (int i = 0; i < 10; i++)
//	{
//		arr1[i] = i;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		arr2[i] = i;
//		cout << arr2[i] << " ";
//	}*/
//	vector<int> v1,v2;
//	int a = 0;
//	while(cin >> a)
//		v1.push_back(a);
//	v2 = v1;
//	for (auto& a : v1)
//		cout << a << " ";
//	return 0;
//}

//3.36
//#include<iostream>
//#include<vector>
//#include<cctype>
//using namespace std;
//int main()
//{
//	//int arr1[10]{ 1,2,3,4,5 }, arr2[10]{ 1,2,3,4,5 };
//	//bool tf = true;//判断是否相等的标志
//	//for (int i = 0; i < 10; i++)
//	//{
//	//	if (arr1[i] != arr2[i])
//	//	{
//	//		tf = false;
//	//	}
//	//}
//	//if (tf)
//	//	cout << "相等";
//	//else
//	//	cout << "不等";
//	vector<int> v1(2, 3), v2(2, 4);
//	if (v1 == v2)
//		cout << "相等";
//	else
//		cout << "不等";
//	return 0;
//}

//3.43
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	//版本1:范围for循环
//	/*int ia[3][4]{ 1,2,3,4,5,6,7,8 };*/
//	//for (int (& row)[4] : ia)
//	//{
//	//	for (int &col : row)
//	//		cout << col << ' ';//col已经是int类型，不用解引用
//	//}
//	//版本2:下标运算符
//	/*int ia[3][4]{ 1,2,3,4,5,6,7,8 };
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < 4; j++)
//		{
//			cout << ia[i][j] << " ";
//		}
//	}*/
//	//版本3：指针
//	int ia[3][4]{ 1,2,3,4,5,6,7,8 };
//	int (*p)[4] = ia;
//	for (int(*row)[4] = p; row < p + 3;row++)
//	{
//		for (int *col = *row; col < *row + 4; col++)
//		{
//			cout << *col<<' ';
//		}
//	}
//	return 0;
//} 

//3.44
#include<iostream>
#include<vector>
using namespace std;
using Array4Ptr = int(*)[4];
int main()
{
	
	int ia[3][4]{ 1,2,3,4,5,6,7,8 };
	Array4Ptr p = ia;
	for (Array4Ptr row= p; row < p + 3; row++)
	{
		for (int* col = *row; col < *row + 4; col++)
		{
			cout << *col << ' ';
		}
	}
	return 0;
}

