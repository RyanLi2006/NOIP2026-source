#include <bits/stdc++.h>
using namespace std;

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    mt19937_64 rnd(rand() ^ rnd());
    int t;
    cin >> t;
    while (t--)
        cout << rnd() % signed(1e9 + 7) << '\n';
    return 0;
}
