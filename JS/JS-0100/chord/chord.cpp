#include <bits/stdc++.h>

long long a, b;

long long eval(long long n) {
    long long x(((n-a)%n+n)%n);
    return (a+x)/n*(b+x);
}

void solve() {
    std::cin>>a>>b;
    if(a>b) std::swap(a, b);
    long long ans(a*b/std::__gcd(a, b));
    for(int i(1); i*i<=b-a; i++) if((b-a)%i==0) {
        ans=std::min(ans, eval(i));
        ans=std::min(ans, eval((b-a)/i));
    }
    std::cout<<ans<<"\n";
}

int main() {
    std::freopen("chord.in", "r", stdin);
    std::freopen("chord.out", "w", stdout);
    std::cin.tie(0);
    std::ios::sync_with_stdio(0);
    int _; std::cin>>_>>_;
    while(_--) solve();
    return 0;
}