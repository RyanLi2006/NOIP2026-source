#include<bits/stdc++.h>
using namespace std;

#define N 500007

int n, q;
int a[N];
int x[N];
bitset<N> c;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int _T, id;
    cin >> id >> _T;
    while(_T--) {
        c = 0;
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        x[n + 1] = 0x7f7f7f7f;
        while(q--) {
            int y;
            long long r, b;
            cin >> b >> y >> r;
            int i = 1; // fang xiang
            int u = lower_bound(x + 1, x + n + 1, y) - x;
            // cout << u << "\n";
            if(a[u] > b && a[u - 1] > b) {
                cout << b << " ";
                continue;
            }
            if(r >= x[u] - y) {
                r -= x[u] - y;
                if(b >= a[u]) {
                    b += a[u];
                    c[u] = 1;
                } else {
                    i = -1;
                }
            } else {
                cout << b << " ";
                continue;
            }
            while(1) {
                // cout << r << " " << i << " " << u << "\n";
                if(u == 1 && i == 0) break;
                if(u == n && i == 1) break;
                if(r >= abs(x[u + i] - x[u])) {
                    r -= abs(x[u + i] - x[u]);
                    u += i;
                    if(c[u]) continue;
                    if(b >= a[u]) {
                        b += a[u];
                        c[u] = 1;
                    } else {
                        i = -i;
                    }
                } else break;
            }
            cout << b << " ";
        }
        cout << "\n";
    }

    return 0;
}