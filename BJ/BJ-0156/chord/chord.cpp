#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 1e18 + 7;
int n, m;
int ans;
void solve(int i)
{
    if (n % i != m % i) return ;
    if (n % i == 0) ans = min(ans, n / i * m);
    int tmp = i - n % i;
    ans = min(ans, (n + tmp) / i * (m + tmp));
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int opt, T;
    cin >> opt >> T;
    while (T --)
    {
        cin >> n >> m;
        if (n == m)
        {
            cout << n << "\n";
            continue;
        }
        int x = abs(n - m);
        ans = inf;
        for (int i = 1; i * i <= x; i ++)
        {
            if (x % i != 0) continue;
            solve(i);
            solve(x / i);
        }
        cout << ans << "\n";
    }

    return 0;
}