#include<iostream>
#include"Sales_item.h"
int main()
{
	Sales_item total;
	std::cout << "请输入数据（ISBN，册数，价格）：" << std::endl;
	if (std::cin >> total)
	{
		int count = 1;
		Sales_item trans;
		while (std::cin >> trans)
		{
			if (total.isbn() == trans.isbn())
			{
				total += trans;
				count++;
			}
			else
			{
				std::cout << total <<" 有："<<count<<"条销售记录"<< std::endl;
				total = trans;
				count = 1;
			}
		}
		std::cout << total << " 有：" << count << "条销售记录" << std::endl;
	}
	return 0;
}