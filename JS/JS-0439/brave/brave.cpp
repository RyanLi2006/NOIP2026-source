#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int A[N], X[N], a[N], x[N];
int b, y, r;
bool fight(int p)
{
    if(a[p] > b) return false;
    b += a[p];
    a[p] = 0;
    return true;
}
void solve()
{
    int n, q;
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> A[i];
    for(int i = 1; i <= n; i++) cin >> X[i];
    while(q--)
    {
        for(int i = 1; i <= n; i++) a[i] = A[i];
        for(int i = 1; i <= n; i++) x[i] = X[i];
        cin >> b >> y >> r;
        int pos = lower_bound(x + 1, x + 1 + n, y) - x;
        if(abs(y - x[pos]) > r)
        {
            cout << b << ' ';
            continue;
        }
        r -= abs(y - x[pos]);
        bool mov = 1;
        while(true)
        {
            bool flag = fight(pos);
            if(!flag) mov ^= 1;
            int nxt = pos + (mov == 1 ? 1 : -1);
            r -= abs(x[nxt] - x[pos]);
            if(r < 0 || pos > n || pos < 1) break;
            else pos = nxt;
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}