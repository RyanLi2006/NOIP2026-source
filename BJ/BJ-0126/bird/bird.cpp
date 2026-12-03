#include <bits/stdc++.h>

#define int long long


using namespace std;

int n, p;
const int N = 5005;

int a[N];
void solve() {
    mt19937 rd(time(0));
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    cout << rd() % 1000000007 << endl;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
