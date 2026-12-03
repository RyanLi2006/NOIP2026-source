#include<bits/stdc++.h>
#define int long long
using namespace std;
mt19937 rnd(time(0));
inline int rand(int l, int r) {
    return l + rnd() % (r - l);
}
signed main() {
    // freopen("chord.in", "w", stdin);
    cin.tie(0) -> sync_with_stdio(0);
    int c = 0, t = 100;
    cout << c << ' ' << t << '\n';
    while(t--) {
        cout << rand(1, 1e9) << ' ' << rand(1, 1e9) << '\n';
    }
}