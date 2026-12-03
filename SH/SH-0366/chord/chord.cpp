#include <stdio.h>
//#define DEBUG
#ifdef DEBUG
#define eprintf(...) fprintf(stderr,__VA_ARGS__)
#define eputs(str) fputs(str"\n",stderr);
#else
#define eprintf(...) (void)0
#define eputs(str) (void)0
#endif
#define ll long long
#define min(a,b) ((a<b)?(a):(b))
void swap(ll *a,ll *b){
    ll c=*a;
    *a=*b;
    *b=c;
}
ll gcd(ll a,ll b){
    for (;b;){
        ll t=b;
        b=a%b;
        a=t;
    }
    return a;
}
void solve(){
    ll a,b;
    scanf("%lld%lld",&a,&b);
    if (a>b) swap(&a,&b);
    ll gd=b-a;
    ll mn=a*b/gcd(a,b);
    eprintf("b-a:%lld bound:%lld\n",gd,mn);
    for (ll d=1;d*d<=gd;++d){
        if (gd%d) continue;
        ll g=gd/d;
        ll k1=(a*d+gd-1)/gd;
        ll ans=(1ll*k1*k1+1ll*k1*d)*g;
        eprintf("     d:%lld,g:%lld,k1:%lld,k2:%lld,ans:%lld\n",d,g,k1,k1+d,ans);
        mn=min(mn,ans);
    }
    printf("%lld\n",mn);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,c;
    scanf("%d%d",&c,&t);
    for (int _=1;_<=t;++_){
        eprintf("Input Group %d\n",_);
        solve();
    }
    fflush(NULL);
    return 0;
}
// 想到这道题的老师真是一个数学天才，注意力惊人
// 部分分设置太好了。否则我差点想不到
// I love CCF