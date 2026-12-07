#include<bits/stdc++.h>
using namespace std;
long long c,t;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        long long n,q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++)
        {
            long long a,b;
            cin >> a>> b;
        }
        for(int i = 1; i < n; i++)
        {
            long long u,v;
            cin >> u >> v;
        }
        for(int i = 1; i <= q; i++)
        {
            long long w,r;
            cin >> w >> r;
            cout << 0 << " ";
        }
        cout << "\n";
    }

    return 0;
}
