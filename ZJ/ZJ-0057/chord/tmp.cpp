#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int gcd(int n,int m){return m==0?n:gcd(m,n%m);}
inline ll lcm(int n,int m){return 1ll*n/gcd(n,m)*m;}
int main(){//freopen("data.in","r",stdin),freopen("data.ans","w",stdout);
    for(scanf("%d%d",&c,&T);T--;){
        int a,b;scanf("%d%d",&a,&b);ll res=lcm(a,b);int x0=0;
        for(int x=1;x<=10000;x++)if(res>lcm(a+x,b+x))res=lcm(a+x,b+x),x0=x;
        printf("%lld\n",res);
        cerr<<a<<' '<<b<<" choose: "<<a+x0<<' '<<b+x0<<",result: "<<res<<'\n';
    }
    return 0;
}