#include <iostream>
using namespace std;
int main()
{
    int y,m;
    cin>>y>>m;
    int days[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if(m==2&&((y%4==0&&y%100!=0)||(y%400==0)))cout<<29;//m==2&&在||前面，因为&& 比 || 结合得紧
    else cout<<days[m];
    return 0;
}