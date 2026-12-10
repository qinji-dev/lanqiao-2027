#include <bits/stdc++.h>
using namespace std;
int main() {
   double a,b,c;  //声明类型为double的变量a,b,c
   cin>>a>>b>>c;
   double p=(a+b+c)/2.0;
   double s=sqrt(p*(p-a)*(p-b)*(p-c));//sqrt()函数求平方根
   cout<<fixed<<setprecision(1)<<s<<endl;//fixed和setprecision(1)控制输出格式为小数点后一位
   return 0;
}

