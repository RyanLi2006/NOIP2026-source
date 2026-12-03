#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 5005;
const int mod = 1e9+7;
ll a[MAXN],n,p,b[MAXN];

ll qpow(ll a, ll b) {
    ll res=1;
    while(b) {
        if(b&1) res = res * a % mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

ll calc() {
    ll sum=0;
    for(int i = 1; i <=n;i++) {
        sum += b[i] %mod;
        sum%=mod;

    }
    return qpow(p,sum);
}

ll calc2(ll howmany1) {
    return qpow(p,howmany1);
    ll sum=0;
    for(int i = 1; i <=n;i++) {
        sum += b[i] %mod;
        sum%=mod;

    }
    return qpow(p,sum);
}

int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int c,t;
    cin >> c >> t;
    while(t--) {
        cin >> n >> p;
        bool alla0=true;
        for(int i = 1; i <=n;i++) {
            cin >> a[i];
            if(a[i]!=0)alla0=false;
        }
        ll ans=0;

        if ( alla0) {
            // alla 0 
            memset(b,0,sizeof b);
            ans+=calc();
            ans%=mod;

            //start pos
            for(int i=1; i<= n; i++) {
                // how many 1
                for (int j = 1; j <= n-i+1; j++) {
                    ans+=calc2(j);
                    ans%=mod;
                }
            }
        }
        cout << ans << '\n';

    }
    return 0;
}