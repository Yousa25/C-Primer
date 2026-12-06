//#include<iostream>
//int main()
//{
//	//const double pi = 3.14;//pi是个常量，它的值不能改变
//	////double* ptr = &pi;//错误：ptr是一个普通指针
//	//const  double* cptr = &pi;//正确：cptr可以指向一个双精度常量
//	////*cptr = 42;//错误：不能给*cptr赋值
//
//	//double dval = 3.14;//dval是一个双精度浮点数，它的值可以改变
//	//cptr = &dval;//正确，但是不能通过cptr改变dval的值
//
//	//int errNumb = 0;
//	//int* const curErr = &errNumb;//curErr 将一直指向errNumb
//	//const double pi = 3.14159;
//	//const double* const pip = &pi;//pip是一个指向常量对象的常量指针
//
//	//*pip = 2.72;//错误：pip是一个指向常量的指针
//	////			
//	////if (*curErr)//如果curErr所指的对象（也就是errNumb）的值不为0
//	////{
//	////	errorHandler();
//	////	*curErr = 0;//正确：吧curErr所指的对象的值重置
//	////}
//
//	////int i = -1, & r = 0;
//	//int i2 = 0;
//	////int* const p2 = &i2;
//
//	////const int i = -1, & r = 0;
//	////const int* const p3 = &i2;
//	////const int* pi = &i2;
//	////i2 = 1;
//	////const int& const r2=1;
//	////const int i2 = i, & r = i;
//
//	//int i, * const cp=0;
//	//
//	//int* p1, * const p2=cp;
//	//const int ic=1, & r = ic;
//
//	//const int* const p3 = cp;
//
//	//const int* p;
//
//	//i = ic;
//	////p1 = p3;
//	////p1 = &ic;
//	///**p3 = &ic;*/
//	///*p2 = p1;*/
//	////ic = *p3;
//	//int const i = 1;
//	//const int q = 1;
//
//	//const int p = 1;
//	//const int* a = *p;
//	//int u = 1;
//	//int x = 2;
//	//const int* p = &u;
//	//p = &x;
//	//const int* const m = p;
//	int i;
//	double const cp=1;
//	*cp = 1;
//
//	const double* t = &cp;
//	return 0;
//
//
//}
//
//void errorHandler()
//{
//	
//}