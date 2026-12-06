//#include<iostream>
//#include<cstdlib>
//
//int main()
//{
//	//int* ip1, * ip2;//ip1和ip2都是指向Int型对象的指针
//	//double db, * dp2;//dp2是指向double型对象的指针，dp是double型对象
//
//	//int ival = 42;
//	//int* p = &ival; //p存放变量ival的地址，或者说p是指向变量ival的指针
//
//	//int& a = ival;
//	//std::cout << a << std::endl;
//	////std::cout << p << std::endl;
//
//	//double dval;
//	//double* pd = &dval;
//	//double* pd2 = pd;
//
//	////int* pi = pd;
//	////pi = &dval;\\
//
//	//int ival = 42;
//
//	//int* p = &ival;//p存放着变量ival的地址，或者说p是指向变量Ival的指针
//	//std::cout << p << std::endl;
//	//std::cout << *p << std::endl;
//	//*p = 0;//由解引用符号*得到指针p所指的对象。即可经由p为变量ival赋值
//	//std::cout << p << std::endl;
//	//std::cout << *p << std::endl;
//
//	//int i = 42;
//	//int& r = i;//&紧随类型名出现，因此是声明的一部分，r是一个引用
//	//int* p;//*紧随类型名出现，因此是声明的一部分，p是一个指针
//	//p = &i;//&出现在表达式中，是一个取地址符
//	//*p = i;//*出现在表达式中，是一个解引用符
//
//	//int& r2 = *p;//&是声明的一部分，*是一个解引用符
//
//	//int* p1 = nullptr;//pointer  int * p1 = 0;
//	//int* p2 = 0;//直接p2初始化字面常量0
//
//	//int* p3;;
//	//
//	//int zero = 0;
//	//p1 = &zero;
//	//std::cout << *p1 << std::endl;
//
//	//int i = 42;
//	//int* pi = 0;//pi被初始化，但没有指向任何对象
//	//int* pi2 = &i;//pi2被初始化，存放i的地址
//	//int* pi3;//如果pi3定义于块内，则Pi3的值是无法确定的
//
//	//pi3 = pi2;//pi3和pi2指向同一个对象i
//	//pi2 = 0;//pi2不指向任何对象了
//	//
//	//int ival = 42;
//	//pi = &ival;//pi的值被改变,现在pi指向了ival
//	//*pi = 0;//ival 的值被改变 ，指针pi并没有改变
//
//
//	//int ival = 1024;
//	//int* pi = 0;//pi合法，是一个空指针
//	//int* pi2 = &ival;//pi2是一个合法的指针，存放着ival的地址
//	//if (pi)//pi的值是0，因此条件的值是false
//	//{
//	//	std::cout << "pi被执行了";
//	//}
//
//	//if (pi2)//pi2指向ival，因此它的值不是0，条件的值是true
//	//{
//	//	std::cout << "pi2被执行了";
//	//}
//
//	//double obj = 3.14, * pd = &obj;
//
//	//void* pv = &obj;//正确，void*能存放任意类型对象的地址，这里的obj可以说任意类型的对象。
//	//pv = pd;//pv可以存放任意类型的指针
//
//	//int* p = 0;
//	//int ival = 42;
//	//p = &ival;
//	//*p = 9;
//
//	//int i = 42;
//	//int* pi = &i;
//	//*pi = *pi * *pi;//i = i*i 
//	//std::cout << *pi << std::endl;
//	//std::cout << 42 * 42 << std::endl;
//	//int i = 0;
//	//////double* dp = &i;
//	////int* ip = i;
//	//int* p = &i;
//
//	//int* p;
//	//if (p)//
//	//	;
//	//if(*p)
//
//	int i = 42;
//	void* p = &i;
//	long* lp = &i;
//	return 0;
//}