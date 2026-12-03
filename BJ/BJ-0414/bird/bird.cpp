#include <bits/stdc++.h>
using namespace std;
int c, t, n, p, a[50100];
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (n == 1 && a[n] == 0) cout << 1 + p << endl;
        else cout << p << endl;
    }
    return 0;
}
