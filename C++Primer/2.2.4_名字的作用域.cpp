//#include<iostream>
//int reused = 42;
//int i = 42;
//int main()
//{
//	int i = 100, sum = 0;
//	for (int i = 0;i != 10;++i)
//		sum += i;
//	std::cout << i << " " << sum << std::endl;
//
//	//int i = 100;
//	//int j = ::i;
//	//std::cout << j;
//	//int sum = 0;
//	//// sum用于存放1到10所有数的和
//	//for (int val = 0; val <= 10; val++)
//	//{
//	//	sum += val;//等价于sum = sum +val;
//	//}
//	//
//	//std::cout << sum<<std::endl;
//
//	//int unique = 0;//unique拥有块作用域
//	////输出#1:使用全局变量reused输出42 0
//	//std::cout << reused << " " << unique << std::endl;
//	//int reused = 0;//新建局部变量reused，覆盖了全局变量reused
//	////输出#2：使用局部变量reused输出0 0
//	//std::cout << reused << " " << unique << std::endl;
//	////输出#3：显式的访问全局变量reused；输出42 0
//	//std::cout << ::reused << " " << unique << std::endl;
//
//	
//	return 0;
//}
//
//
