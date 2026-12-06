//#include<iostream>
//int main()
//{
//	//const int ci = 1024;
//	//const int& r1 = ci;//正确引用，引用及其对应的对象都是常量
//	//r1 = 42;//错误：r1是对常量的引用
//	//int& r2 = ci;
//
//	//int i = 42;
//	//const int& r1 = i;//允许将const int& 绑定到一个普通int对象上
//	//const int& r2 = 42;//正确 r2是一个常量引用
//	//const int& r3 = r1 * 2;//正确：r3是一个常量引用
//	//int& r4 = r1 * 2;//错误：r4是一个非常量引用
//
//	//double dval = 3.14;
//	////const int& ri = dval;
//
//	//const int temp = dval;//由双精度浮点数生成一个临时的整形变量
//	//const int& ri = temp;//让ri绑定这个临时变量
//
//	int i = 42;
//	int& r1 = i;//引用ri绑定对象i
//	const int& r2 = i;//r2也绑定对象i，但是不允许通过r2修改i的值
//	r1 = 0;//r1并非常量，i的值修改为0、
//	r2 = 0;//错误：r2是一个常量引用
//	return 0;
//}