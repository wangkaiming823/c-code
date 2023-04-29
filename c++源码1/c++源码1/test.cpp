//#include<stdio.h>
//#include <stdlib.h>
//int main()
//{
//	printf("hehe");
//	return 0;
//}

#include<iostream>
using namespace std;
int Add(int x, int y)
{
	return x + y;
}
double Add(double x, double y)
{
	return x + y;
}
int main()
{
	cout << Add(1, 2) << endl;
	cout << Add(1.1, 2.2) << endl;
}