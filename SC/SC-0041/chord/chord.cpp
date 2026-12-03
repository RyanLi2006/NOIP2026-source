#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i = l;i <= r;++i)
#define per(i,l,r) for(int i = l;i >= r;--i)
#define ll long long
int Tid,T;
ll a,b,y,A;
void cal(ll t){
    ll x = ((a+t-1)/t)*t-a;
    A = min(A,(a+x) * (b+x)/t);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&Tid,&T);
    rep(tt,1,T){
        scanf("%lld%lld",&a,&b);
        if(a > b)   swap(a,b);
        y = b-a,A = a*b;
        if(a == b)  A = a;
        for(ll x = 1;x * x <= y;++x)
            if(y % x == 0)  cal(x),cal(y/x);
        printf("%lld\n",A);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}