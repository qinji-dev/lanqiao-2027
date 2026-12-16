#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b,c;
    cin>> a>> b>> c;
    if(a>b)swap(a,b);
    if(a>c)swap(a,c);
    if(b>c)swap(b,c);
    cout<<a<< " "<<b<< " "<<c<<endl;// cout << a << b << c; 不会加空格，多个输出之间要自己写 " "。
    return 0;
}
