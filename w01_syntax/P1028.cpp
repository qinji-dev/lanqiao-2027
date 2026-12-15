#include <bits/stdc++.h>
using namespace std;    
int main() {
    int a[100]={};
    int n,cnt;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)
    {
        int cnt=0;
        for(int j=1;j<i;j++)
    if(a[j]<a[i])cnt++;
    cout<<cnt<<" ";}
}