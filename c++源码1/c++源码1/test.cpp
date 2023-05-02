#include <iostream>
using namespace std;

//命名空间
//namespace ming
//{
//	int rand = 0;
//	void fun()//定义函数
//	{
//		printf("ming is handsome\n");
//	}
//	struct TreeNode//定义结构体 
//	{
//		struct TreeNode* left;
//		struct TreeNode* right;
//		int val;
//	};
//}
//
//int main()
//{
//	printf("%p\n", rand);
//	printf("%p\n", ming::rand);
//	ming::fun();
//	struct ming::TreeNode* Tree;
//	return 0;
//}

//// 复习C语言
//int a = 10;
//int main()
//{
//	int a = 20;// 局部优先
//	printf("%d\n", ::a);//域作用限定符号
//	return 0;// 空白表示全局域
//}

//int main()
//{
//	int i;
//	double j;
//	cin >> i >> j;
//	cout << i << endl;
//	cout << j << endl;
//	//cout << j << '\0';
//	return 0;
//}


//void fun(int a ,int b = 20 ,int c = 30)
//{
//	cout << "a = " << a << endl;
//	cout << "b = " << b << endl;
//	cout << "c = " << c << endl << endl;
//}
//int main()
//{
//	fun(1);
//	fun(1, 2);
//	fun(1, 2, 3);
//	return 0;
//}

// 缺省参数在实际中的应用
//struct Stack
//{
//	int* _a;
//	int _top;
//	int _capacity;
//};
//void StackInit(struct Stack* st, int capacity = 4)
//{
//	st->_a = (int*)malloc(sizeof(int) * capacity);
//	// ....
//}
//int main()
//{
//	struct Stack st;
//	StackInit(&st);//不知道capacity多大时，用缺省参数
//}


// 1.参数类型不同
//int fun(int a, int b)
//{
//	return a+b;
//}
//double fun(double a, double b)
//{
//	return a + b;
//}

//// 2.参数个数不同
//void fun()
//{
//	cout << "fun()" << endl;
//}
//void fun(int a)
//{
//	cout << "fun(a)" << endl;
//}

// 3.参数类型顺序不同
void fun(int a, char b)
{
	cout << "fun(int a,char b)" << endl;
}
void fun(char b, int a)
{
	cout << "fun(char b,int a" << endl;
}
int main()
{
	fun(1, 'a');
	fun('a', 1);
	return 0;
}


fun()