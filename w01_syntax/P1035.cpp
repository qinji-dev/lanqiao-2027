#include <bits/stdc++.h>
using namespace std;
int main(){
    double s=0;
    int k;
    int n=0;
    cin>>k;
    while(s<=k){//要一直累加，直到“和大于 k”为止——不知道要加多少次，所以用 while:
        n++;
        s+=1.0/n;//一般来说，计算结果存在小数情况，实数部分便要采用1.0/n
    }
    cout<<n;
    return 0;
}