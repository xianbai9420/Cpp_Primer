//5.10
//#include<iostream>
//using namespace std;
//int main()
//{
//	string str;
//	int count = 0;
//	while (cin >> str)
//	{
//		for (char c : str)
//		{
//			char low = tolower(c);
//			switch (low)
//			{
//			case 'a':
//			case 'e':
//			case 'i':
//			case 'o':
//			case 'u':
//				count++;
//				break;
//			default:
//				break;
//			}
//		}
//	}
//	cout << count++ << "个";
//	return 0;
//}

//5.14
//#include<iostream>
//using namespace std;
//int main()
//{
//	string str,pre;
//	int count = 0;
//	while (cin >> str)
//	{
//		if (count == 0)
//		{
//			pre = str;
//			count = 1;
//		}
//		else if (pre == str)
//			count++;
//		else
//		{
//			cout << pre << "出现" << count << "次" << endl;
//			pre = str;
//			count = 1;
//		}
//	}
//	return 0;
//}

//5.17
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	vector<int> v1 = { 0,1,1,2 ,4}, v2 = { 0,1,1,2,3,5,8 };
//	size_t max = 0;
//	int flag = 1;
//	if (v1.size() >= v2.size())
//		 max = v2.size();
//	else
//		 max = v1.size();
//	for (auto i = 0; i != max; i++)
//	{
//		if (v1[i] != v2[i])
//		{
//			flag = 0;
//			cout << "不为前缀" << endl;
//			break;
//		}
//	}
//	if (flag == 1)
//	{
//		if (v1.size() < v2.size())
//			cout << "v1是v2的前缀" << endl;
//		else if (v1.size() > v2.size())
//			cout << "v2是v1的前缀" << endl;
//		else
//			cout << "两者完全相同" << endl;
//	}
//	return 0;
//}

//5.19
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	string v1, v2;
//	char choice;
//	do
//	{
//		cout << "请输入v1和v2的内容:" << endl;
//		cin >> v1 >> v2;
//		if (v1.size() < v2.size())
//		{
//			cout << v1 << endl;
//		}
//		else if (v1.size() > v2.size())
//			cout << v2<<endl;
//		else
//			cout << v1<<endl;
//		cout << "程序是否继续?(y/n):";
//			cin >> choice;
//			cout << "-----------------------"<<endl;
//	} while (choice=='y' || choice == 'Y');
//	return 0;
//}

//5.20
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	string pre_word,cur_word;
//	bool flag = 0;
//	if (cin >> pre_word)
//	{
//		while (cin >> cur_word)
//		{
//			if (pre_word == cur_word)
//			{
//				cout << pre_word <<"重复出现"<< endl;
//				flag = 1;
//				break;
//			}
//			else
//			{
//				pre_word = cur_word;
//				
//			}
//		}
//	}
//	if (flag == 0)
//		cout << "无连续重复出现" << endl;
//	return 0;
//}

//5.25
//#include<iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//	char choice = 'y';
//	while (choice == 'y' || choice == 'Y')
//	{
//		try {
//			int num1 = 0, num2 = 0;
//			cin >> num1 >> num2;
//			if (num2 == 0)
//			{
//				throw runtime_error("除数不能为0");
//			}
//			cout << num1 / num2;
//		}
//		catch (runtime_error e)
//		{
//			cout << "错误:" << e.what() << endl;
//			cout << "是否重新输入(y/n):" << endl;
//			cin >> choice;
//		}	
//	}
//	cout << "程序结束"<<endl;
//	return 0;
//}

