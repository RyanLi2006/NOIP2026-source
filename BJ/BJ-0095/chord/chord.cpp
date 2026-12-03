#include <bits/stdc++.h>

using i64 = long long;

int c, t;
i64 a, b;

i64 gcd(i64 a, i64 b){
    i64 r = 0;
    while(b){
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}

i64 lcm(i64 a, i64 b){
    a /= gcd(a, b);
    return a * b;
}

void solve(){
    std::cin >> a >> b;

    if(a < b) std::swap(a, b);
    if(a <= 1000 && b <= 1000){
        i64 mins = 1e18 + 5;
        for(int x = 0; x <= a; ++x){
            mins = std::min(mins, lcm(x + a, x + b));
        }
        std::cout << mins << '\n';
        return;
    }else{
        std::cout << lcm(a, b) << '\n';
    }
    return;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    std::cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}