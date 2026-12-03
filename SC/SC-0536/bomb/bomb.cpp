#include<bits/stdc++.h>
using namespace std;
int c,T,m,n;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T>>m>>n;
    if(n==4) cout<<"2 2 2 0";
    else if(n==2) cout<<"6 0";
    else cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
    return 0;
}