//1.8
//#include<iostream>
//int main()
//{
//	std::cout << "/*"<<std::endl;
//	std::cout << "*/"<<std::endl;
//	//std::cout<</*"*/"*/;
//	std::cout <</*"*/"/*"/*"  */;
//	return 0;
//}

//1.9
//#include<iostream>
//int main()
//{
//	int sum = 0, val = 50;
//	while (val <= 100)
//	{
//		sum += val;
//		val++;
//	}
//	std::cout << sum;
//	return 0;
//}

//1.10
//#include<iostream>
//int main()
//{
//	int sum = 0, val = 10;
//	while (val>= 0)
//	{
//		sum += val;
//		val--;
//	}
//	std::cout << sum;
//	return 0;
//}

//1.11
//#include<iostream>
//int main()
//{
//	std::cout << "请输入两个整数:";
//	int sum = 0, val = 0;
//	std::cin >> sum >> val;
//	int tf = sum - val;
//	if (sum > val)
//	{
//		val++;
//		while (val < sum)
//		{
//			std::cout << val << " ";
//			val++;
//		}
//	}
//	else if (sum < val)
//	{
//		val--;
//		while (val > sum)
//		{
//			std::cout << val << " ";
//			val--;
//		}
//	}
//	else if (sum = val)
//	{
//		std::cout << "sum等于val";
//	}
//	return 0;
//}

//1.12
//#include<iostream>
//int main()
//{
//	int sum = 0;
//	for (int i = -100; i<= 100; ++i)
//		sum += i;
//	std::cout << sum<<std::endl;
//	return 0;
//}

//1.13
//#include<iostream>
//int main()
//{
//	std::cout << "请输入两个整数：";
//	int v1 = 0, v2 = 0;
//	std::cin >> v1 >> v2;
//	if (v1 < v2)
//	{
//		v1++;
//		for (; v1 < v2; v1++)
//			std::cout << v1 << " ";
//	}
//	else if(v1 > v2)
//	{
//		v1--;
//		for (; v1 > v2; v1--)
//			std::cout << v1 << " ";
//	}
//	else if (v1 == v2)
//	{
//		std::cout << "v1==v2";
//	}
//	return 0;
//}

//1.16
//#include<iostream>
//int main()
//{
//	int val = 0, sum = 0;
//	while (std::cin >> val)
//	{
//		sum += val;
//	}
//	std::cout << sum;
//	return 0;
//}

//1.17
//#include<iostream>
//int main()
//{
//	int currVal = 0, Val = 0;
//	std::cout << "请输入数字：" << std::endl;
//	if (std::cin >> Val)
//	{
//		int count = 1;
//		while (std::cin >> currVal)
//		{
//			if (currVal == Val)
//				count++;
//			else
//			{
//				std::cout << Val << " occurs " << count << " times"<<std::endl;
//				Val=currVal;
//				count = 1;
//			}
//		}
//		std::cout <<Val << " occurs " << count << " times";//按下Ctrl+Z发出EOF，结束输入
//	}
//	return 0;
//}



