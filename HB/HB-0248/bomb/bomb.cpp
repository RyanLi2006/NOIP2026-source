#include <bits/stdc++.h>
using namespace std;
int a[1000005];
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int C, T; cin >> C >> T; while(T--) {
        int n, q; cin >> n >> q; int ans = 0;
        for(int i = 1, x, y;i <= n;i++)
            cin >> x >> y, a[i] = min(x, y);
        sort(a+1, a+n+1, greater<int>()); a[n + 1] = 0;
        for(int i = 1, x, y;i < n;i++)
            cin >> x >> y;
        while(q--) { int w, ww; cin >> w >> ww; cout << a[min(w + 2, n + 1)] << " "; }
        cout << endl;
    }
    return 0;
}// Can I get 3 * team line ??? qwq