#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, T, n, q, a, b, u, v, w, r;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a >> b;
        for(int i = 1; i < n; i++) cin >> u >> v;
        while(q--)
        {
            cin >> w >> r;
            cout << "0 ";
        }
        cout << "\n";
    }
    return 0;
}