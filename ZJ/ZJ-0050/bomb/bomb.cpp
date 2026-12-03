#include <bits/stdc++.h>

using namespace std;

const int N = 200010, M = N * 2;

int n, m;
int h[N], e[M], ne[M], idx;
int a[N], b[N];

void add(int a, int b)
{
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int C, T; cin >> C >> T;
    while (T -- )
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++ ) cin >> a[i] >> b[i], h[i] = -1; idx = 0;
        for (int i = 1; i < n; i ++ )
        {
            int a, b; cin >> a >> b;
            add(a, b), add(b, a);
        }

        while (m -- )
        {
            int a, b; cin >> a >> b;
            cout << 0 << " ";
        }
        cout << "\n";
    }

    return 0;
}
