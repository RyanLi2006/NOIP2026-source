#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, x, y;
void solve1(int x, int y) {
    int z = x / (y - x) * (y - x);
    z += (x % (y - x) != 0) * (y - x);
    cout << (y + z - x) * z / (y - x) << '\n';
}
void solve2(int x, int y) {
    int ans = 2e9;
    for(int i = 1; i * i <= y - x; i++)
        if((y - x) % i == 0) {
            if(i >= x) ans = min(ans, i);
            if((y - x) / i >= x) ans = min(ans, (y - x) / i);
        }
    cout << y + ans - x << '\n';
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> x >> y;
        if(x > y) swap(x, y);
        if(x == y) cout << x << '\n';
        else if(x > y - x) solve1(x, y);
        else solve2(x, y);
    }
}
