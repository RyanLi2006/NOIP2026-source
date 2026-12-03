#include <bits/stdc++.h>
#define upw(i, a, b) for(int i = (a); i <= (b); ++i)
#define dnw(i, a, b) for(int i = (a); i >= (b); --i)
using namespace std;

#define pii pair<int, int>
#define inf 0x3f3f3f3f
#define Linf 0x3f3f3f3f3f3f3f3f
#define all(v) v.begin(), v.end()
template<class T> bool vmax(T &a, T b) {
    return b > a ? (a = b, 1) : 0;
}
template<class T> bool vmin(T &a, T b) {
    return b < a ? (a = b, 1) : 0;
}
template<class T> void Cl(T &a) {
    T().swap(a);
}

signed Case;
// const int N = _;

#define int long long 

int a, b;

void WaterM() {
    cin >> a >> b;
    int d = abs(a - b);
    if(d == 0) {
        cout << a << '\n';
        return;
    }

    auto calc = [&] (int g) -> int {
        int t = (a + g - 1) / g;
        int x = t * g - a;
        return (a + x) / g * (b + x);
    };

    int ans = Linf;
    for(int g = 1; g * g <= d; ++g) if(d % g == 0) {
        vmin(ans, calc(g));
        vmin(ans, calc(d / g));
    }
    cout << ans << '\n';
}

signed main() {
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    signed _ = 1;
    scanf("%d", &Case);
    scanf("%d", &_);
    upw(round, 1, _) WaterM();
    return 0;
}