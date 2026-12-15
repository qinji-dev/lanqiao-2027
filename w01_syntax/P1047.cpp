#include <bits/stdc++.h>
using namespace std;
int main(){
    bool cut[10005]={};
    int l,m,u,v;
    cin>>l>>m;
    for(int i=1;i<=m;i++){
    cin>>u>>v;
    for(int j=u;j<=v;j++)cut[j]=true;
    }
    int ans=0;
    for(int i=0;i<=l;i++)if(!cut[i])ans++;
    cout <<ans;
    return 0;
}