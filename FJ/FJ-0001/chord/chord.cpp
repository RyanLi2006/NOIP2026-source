#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;

using ll=long long;
int cxk,T;
ll a,b;
ll calc(ll x,ll y) {
    return x*y/__gcd(x,y);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&cxk,&T);
    XJX:while(T--) {
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(a==b) {
            printf("%lld\n",a);
            goto XJX;
        }
        ll d=b-a;
        if(a>d) {
            long long a_=(a+d-1)/d*d;
            printf("%lld\n",calc(a_,a_+d));
            goto XJX;
        }
        vector<ll> di;
        for(ll i=1;i<=d/i;i++) if(d%i==0) {
            di.push_back(i);
        }
        for(auto u:di) {
            if(a<=u) {
                printf("%lld\n",calc(u,u+d));
                goto XJX;
            }
        }
        reverse(di.begin(),di.end());
        for(auto u:di) {
            if(a<=d/u) {
                printf("%lld\n",calc(d/u,d/u+d));
                goto XJX;
            }
        }
    }
    return 0;
}

/*
keep PASSIONATE about Programming
*/