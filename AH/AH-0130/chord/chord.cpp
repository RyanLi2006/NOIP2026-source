#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c, t;
ll a, b;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    
    scanf("%lld%lld", &c, &t);
    while (t--) {
        scanf("%lld%lld", &a, &b);
        if (a==b) {
            printf("%lld\n", a);
        } else {
            if (a<b) {
                ll c=a;
                a=b, b=c;
            }
            ll d=a-b;
            ll ans=a*b;
            for (ll i=1; i*i<=d; ++i) {
                if (d%i==0) {
                    ll aa, bb;
                    if (a%i) {
                        aa=(a/i+1)*i;
                    } else {
                        aa=a;
                    }
                    if (b%i) {
                        bb=(b/i+1)*i;
                    } else {
                        bb=b;
                    }
                    ans=min(ans, aa/i*bb);

                    ll tmp=d/i;
                    if (i==tmp)
                        continue;
                    if (a%tmp) {
                        aa=(a/tmp+1)*tmp;
                    } else {
                        aa=a;
                    }
                    if (b%tmp) {
                        bb=(b/tmp+1)*tmp;
                    } else {
                        bb=b;
                    }
                    ans=min(ans, aa/tmp*bb);
                }
            }
            printf("%lld\n", ans);
        }
    }

    return 0;
}
