#include<bits/stdc++.h>
using namespace std;

const int N = 5e5+5;
const int MOD = 1e9+7;
typedef long long ll;
int pw[N];
int c, t, n, p, tmp, ans;

void init(){
    ans = 0;
    pw[0] = 1;
    for (int i = 1; i <= n * n; ++i) pw[i] = ((ll) pw[i - 1] * 2) % MOD;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> t;

    while (t--){
        cin >> n >> p;
        for (int i = 1; i <= n; ++i) cin >> tmp;

        init();
        for (int i = 1; i <= n; ++i) ans += pw[i];

        cout << ans << "\n";
    }

    return 0;
}
