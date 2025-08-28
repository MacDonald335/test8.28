#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>




//define定义宏
//宏有参数

//#define ADD(x,y) x+y//定义宏
//
//
//int Add(int x, int y)//定义函数
//{
//	return 0;
//}
//
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = ADD(a, b);  //宏是完成替换的 int c =((a)+(b))
//	printf("%d/n,c");
//
//
//
//	return 0;
//}




 

 int main()
 {
	 int a = 40;//把内存中分配一块给a，并把40存进去 及定义并初始化了变量a  造盒子A
	 int b = 60;
	 //输入
	 scanf("%d %d", a/b);//%d的作用：
	 //计算
	 int m = a / b;
	 int n = a % b;
	 //输出
	 printf("%d %d\n", m, n);

	 return 0;
 }

