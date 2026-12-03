#include <bits/stdc++.h>

using namespace std;

const int N = 5e3 + 10;

int a[N];
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int c, t; cin >> c >> t;
    while (t--)
    {
        int n, p; cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << rand() << "\n";
    }
    return 0;
}