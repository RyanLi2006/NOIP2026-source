#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

ll gcd(ll a,ll b){
    if(b == 0) return a;
    // printf("%lld %lld\n",a,b);
    return gcd(b,a%b);
}

inline ll calc(ll a,ll b){
    return a/gcd(a,b)*b;
}

int c,t;
ll a,b,g;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a<b) swap(a,b);
        if(!(a%b)){
            printf("%lld\n",a);
            continue;
        }
        g = gcd(a,b);
        a/=g;
        b/=g;
        if(a-b==1){
            printf("%lld\n",a*b*g);
            continue;
        }
        ll d = a-b,fac = 2;
        ll ta,tb;
        ll ans = a*b;
        ta = (a+d-1)/d*d;
        tb = (b+d-1)/d*d;
        if(ta-a==tb-b){
            ans = min(ans,calc(ta,tb));
        }
        while(fac<=sqrt(d)){
            while(!(d%fac)){
                d /= fac;
                ta = (a+d-1)/d*d;
                tb = (b+d-1)/d*d;
                if(ta-a==tb-b){
                    ans = min(ans,calc(ta,tb));
                }
            }
            fac++;
        }
        printf("%lld\n",ans*g);
    }
    return 0;
}