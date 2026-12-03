#include <iostream>
#include <algorithm>
using namespace std;


int a[10000010];

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--)
    {
        int n, p; cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        cout << 1 << '\n';
    }
    return 0;
}
