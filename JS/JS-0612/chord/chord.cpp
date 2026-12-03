#include <iostream>

using ll=long long;

ll gcd(ll a, ll b) {
    ll tmp;
    while(a%b) {
        tmp=a%b;
        a=b;
        b=tmp;
    }
    return b;
}

ll solve(ll a,ll b) {
    if(a < b) std::swap(a, b);
    ll d=a-b;
    ll ans=a/gcd(a, b)*b;
    for(ll t=1; t*t <= d; t++) {
        if(d%t!=0) continue;
        ll k, x, cur, k2, x2, x0;
        // if(b >= t) {
            k=b/t+1;
            k2=a/t+1;
            x=k*t-b;
            x=(x%t+t)%t;
            x2=k*t-a;
            // x0=std::abs(x1-x2);
            // if()
            ans=std::min(ans, cur=(a+x)/gcd(a+x, b+x)*(b+x));
            //if(cur==ans) std::cerr << "t=" << t << " x=" << x << '\n';
        // }
        // if(b >= d/t) {
            k=b/(d/t)+1;
            x=k*d/t-b;
            x=(x%(d/t)+d/t)%(d/t);
            ans=std::min(ans, cur=(x+a)/gcd(a+x, b+x)*(b+x));
            //if(cur==ans) std::cerr << "t=" << d/t << " x=" << x << '\n';
        // }
    }
    return ans;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t;
    std::cin >> c >> t;
    while(t--) {
        ll a, b; std::cin >> a >> b;
        std::cout << solve(a, b) << '\n';
    }
}
