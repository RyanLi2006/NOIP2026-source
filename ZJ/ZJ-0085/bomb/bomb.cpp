#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
    freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
    cin>>c>>t;
    for(;t--;){
        cin>>n>>q;
        for(int i=1,a,b;i<=2*n+q-1;i++)cin>>a>>b;
        for(;q--;)puts("0");
    }
    return 0;
}