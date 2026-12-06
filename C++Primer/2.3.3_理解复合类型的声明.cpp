#include<iostream>
extern const int bufSize;
//int main()
//{
//	//int i = 1024, * p = &i, & r = i;//i是一个int型的数，p是int型指针，r是一个int型引用
//
//	//int* p;//合法但是容易产生误导
//
//	//int* p1, p2;//p1是指向int的指针，p2是int
//
//	//int* pi, * p2;
//
//	//int* p1;
//	//int* p2;
//
//	//int ival = 1024;
//	//int* pi = &ival;//pi指向一个int型的数
//	//int** ppi = &pi;//ppi指向int型指针
//
//	//std::cout << "The value of ival\n"
//	//	<< "direct value:" << ival << "\n"
//	//	<< "indirect value " << *pi << "\n"
//	//	<< "doubly indirect value:" << **ppi << std::endl;
//
//	//int& t = *pi;
//
//	//int i = 42;
//	//int* p;//p是一个int型指针
//	//int*& r = p;//r是一个对指针p的引用
//	//r = &i;//r引用了一个指针，因此给r赋值&i就是令p指向i
//	//*r = 0;//解引用r得到i，也就是p指向的对象，将i的值改为0
//
//	int* ip, i, & r = i;
//
//	int i, * ip = 0;
//
//	int* ip, ip2;
//	return 0;
//}