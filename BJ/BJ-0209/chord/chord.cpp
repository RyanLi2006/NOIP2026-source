#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iostream>

using namespace std;

using ULL = unsigned long long;

void sort(ULL& a, ULL& b) {
    if (a < b) {
        swap(a, b);
    }
}

ULL& reMin(ULL& a, ULL b) {
    return a = min(a, b);
}

ULL lcm(ULL a, ULL b) {
    return a/__gcd(a, b)*b;
}

int main() {
    ios::sync_with_stdio(0); cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    size_t c, t; cin >> c >> t;
    for (size_t it=0; it<t; ++it) {
        ULL a, b; cin >> a >> b;
        sort(a, b);
        ULL ans=lcm(a, b);
        for (ULL x=1; x<=a-b; ++x) {
            reMin(ans, lcm(a+x, b+x));
        }
        cout << ans << "\n";
    }
    return 0;
}
