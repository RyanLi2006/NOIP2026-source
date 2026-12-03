#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=4e18;
int testid,T,a,b;
inline int calc(int a,int b,int x){
    int na=(a+x-1)/x*x,nb=(b+x-1)/x*x;
    return na*nb/__gcd(na,nb);
}
inline int solve(int a,int b){
    int d=max(a,b)-min(a,b),res=inf;
    for(int x=1;x*x<=d;x++){
        if(d%x==0)res=min({res,calc(a,b,x),calc(a,b,d/x)});
    }
    if(d==0)return a;
    return res;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>testid>>T;
    while(T--){
        cin>>a>>b;
        cout<<solve(a,b)<<'\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/