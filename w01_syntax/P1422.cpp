#include <bits/stdc++.h>
using namespace std;
int main()
{
    double x,cost;
    cin>>x;
    if(x<=150){
        cost=x*0.4463;
    }else if(x<=400){     //（150<x<=400）语法错误，因为上一个if已经判断了x<=150，所以这里只能判断x<=400
        cost=150*0.4463+(x-150)*0.4663;
    }else{
        cost=150*0.4463+250*0.4663+(x-400)*0.5663;
    }
    cout<<fixed<<setprecision(1)<<cost;
    return 0;
}