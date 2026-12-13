#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    cin>>n;
    int mn=INT_MAX;//比较最小值，初始值设为 INT_MAX，确保任何输入的整数都能被比较到
    for(int i=1;i<=n;i++){
        cin>>x;
        if(x<mn)mn=x;
    }
    cout<<mn;
    return 0;
}