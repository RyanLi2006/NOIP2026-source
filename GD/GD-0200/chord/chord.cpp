#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <string>
#include <vector>
#include <queue>
using namespace std;
using big = long long;
using ui32 = unsigned int;
using ui64 = unsigned big;
constexpr const big INF = 1e18;
constexpr const big mod = 998244353;

constexpr const int N = 2e5 +5;

big gcd(big a, big b) { return b ? gcd(b, a%b) : a; }

void solve() {
    big a, b; cin >> a >> b;
    big g = abs(a-b);
    if(g==0) {
        cout<<a<<"\n";
        return;
    }
    big minn = INF;
    for(int i=1;i*i<=g;i++) {
        if(g%i) continue;
        big a_ = (a+i-1)/i*i;
        big b_ = (b+i-1)/i*i;
        minn = min(minn, a_/gcd(a_,b_)*b_);
        if(i==g/i) continue;
        a_ = (a+(g/i)-1)/(g/i)*(g/i);
        b_ = (b+(g/i)-1)/(g/i)*(g/i);
        minn = min(minn, a_/gcd(a_,b_)*b_);
    }
    cout<<minn<<"\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int c = 0, t = 1; cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
