#include<bits/stdc++.h>
using namespace std;


//10 nian OI yi chang kong _______
typedef long long ll;

ll lcm(ll a,ll b) {
    return a/__gcd(a,b)*b;
}

inline bool check(ll x) {
    if(x==0||x==1) return 0;
    if(x==2) return 1;
    for(ll i=2;i*i<=x;i++) {
        if(x%i==0) return 0;
    }
    return 1;
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--) {
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(a==b) {printf("%lld\n",a);continue;}
        if(b%a==0) {printf("%lld\n",b);continue;}
        ll ans=lcm(a,b);
        if(check(b-a)) {
            ll t=(b-a)-a%(b-a);
            ans=min(ans,lcm(a+t,b+t));
        }
        else {
            ll t=b-a;
            for(ll i=2;i*i<=t;i++) {
                if(t%i==0) {
                    ll dx=i-a%i;
                    ans=min(ans,lcm(a+dx,b+dx));
                    dx=(t/i)-a%(t/i);
                    ans=min(ans,lcm(a+dx,b+dx));
                }
            }
            if(t>0) {
                ll dx=t-a%t;
                ans=min(ans,lcm(a+dx,b+dx));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
