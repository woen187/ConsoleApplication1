#include <iostream>
#include<vector>
int main()
{
	std::vector<int>a;
	int num = 6;
	a.push_back(num & 9);
	num = 8;
	a.push_back(num & 9);
	num = 10;
	a.push_back(num & 9);
	for (int i = 0; i < a.size(); i++)
	{
		std::cout << a[i] << std::endl;
	}
}