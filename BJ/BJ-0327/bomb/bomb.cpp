#include <bits/stdc++.h>
using namespace std;
int c, t, n, q, ans;
int wpc, mbc;
int main() {

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        cin >> ans >> c;
        for(int i = 1; i < n; i++) cin >> wpc >> mbc;
        for(int i = 1; i < n; i++) cin >> wpc >> mbc;
        for(int i = 1; i <= q; i++) cin >> wpc >> mbc;
        cout << ans << " ";
    }


    return 0;
}
