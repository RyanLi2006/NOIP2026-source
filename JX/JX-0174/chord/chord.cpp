#include <bits/stdc++.h>
using namespace std;

int main () {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;
        if (x == y) {
            cout << x << '\n'; 
            continue; 
        }
        if (x > y) swap(x, y);
        int z = y - x;
        long long xx = (x + z - 1) / z, ans = xx * (xx + 1) * z;
        for (int i = 1; i * i <= z; i++) {
            if (!(z % i)) {
                if (i >= x) { ans = min(ans, 1ll * z + i); break; }
                int tmp = z / i; if (tmp >= x) ans = min(ans, 1ll * z + tmp);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}

/*
Only feel like nothing could be better
When I'm with you when I'm with you
Dancing all night pray we're next together
It's a breakthrough it's a breakthrough
...
x x xxx
x x xxx
xx x xxx
xx x xxx
... (hou mian bu tai ji de le qwq)
*/
