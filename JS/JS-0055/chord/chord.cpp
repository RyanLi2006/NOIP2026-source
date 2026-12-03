#include <iostream>
using namespace std;
typedef unsigned long long ll;
int Cid,T,a,b,d;ll ans;
int gcd(const int x,const int y){return x?gcd(y%x,x):y;}
void calc(const int g){
    int t=(a-1)/g+1,v=d/g;
    while(gcd(t,v)!=1)++t;//there won't be to much,primes are nearby,and v isn't that large
    ans=min(ans,t*((ll)t*g+b-a));
}
void solve(){
    scanf("%d%d",&a,&b),ans=(ll)a*b/gcd(a,b);
    if(a<b)swap(a,b);
    d=a-b;
    for(int t=1;t*t<=d;++t)if(d%t==0){
        calc(t);
        if(t*t!=d)calc(d/t);
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&Cid,&T);
    while(T--)solve();
    return 0;
}
//I can't believe it,maybe O(T*sqrt*log^2),~200ms T=1e4;