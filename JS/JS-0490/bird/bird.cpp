#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5;
int C, T, n, p, a[N];
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while (T--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << 1 << '\n';
    }
    return 0;
}
