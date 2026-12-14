#include <bits/stdc++.h>
using namespace std;    
int main() {
    int N;
    int rev=0;
    cin>>N;
    while(N!=0){
        rev=rev*10+N%10;
        N/=10;
    }
    cout<<rev;
    return 0;
}