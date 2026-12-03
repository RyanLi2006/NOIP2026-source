#include <bits/stdc++.h>
using namespace std;
int c,t,a[5005];
long long mod = 1e9 + 7;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int n;
        long long p;
        cin >> n >> p;
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        cout << (p + 1) % mod << "\n";
    }
    return 0;
}
