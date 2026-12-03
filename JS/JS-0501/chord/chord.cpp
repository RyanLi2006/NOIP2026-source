#include <bits/stdc++.h>
#define ll long long
#define get_ getchar_unlocked
using namespace std;

int in() {
    int x = 0,c = get_();
    while (c < '0' || c > '9') c = get_();
    while (c >= '0' && c <= '9') x = x*10+c-'0',c = get_();
    return x;
}

ll gcd(ll a,ll b) {
    if (b == 0LL) return a;
    return gcd(b,a%b);
}

ll cal(ll a,ll b,ll i) {
    ll x;
    if (a%i == 0) x = 0;
    else x = (a/i+1)*i-a;
    ll res = (a+x)*(b+x)/gcd(a+x,b+x);
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int idx = in(),t = in();
    while (t --) {
        ll a = in(),b = in();
        if (a == b) {
            printf("%lld\n",a);
            continue;
        }
        if (a > b) swap(a,b);
        if (b-a == 1LL) {
            printf("%lld\n",a*b);
            continue;
        }
        ll mx = a*b/gcd(a,b);
        /*if (a <= 10 && b <= 10) {
            ll ans = mx;
            for (int i = 1;i <= mx;i ++) {
                ll res = (a+i)*(b+i)/gcd(a+i,b+i);
                ans = min(ans,res);
            }
            printf("%lld\n",ans);
            continue;
        }*/
        ll c = b-a,ans = mx,mn = gcd(a,b);
        vector<ll> v;
        for (ll i = 1;i*i <= c;i ++) {
            if (c%i == 0) {
                v.push_back(i),v.push_back(c/i);
            }
        }
        for (ll i : v) {
            if (i < mn) continue;
            ans = min(ans,cal(a,b,i));
        }
        printf("%lld\n",ans);
    }
}
