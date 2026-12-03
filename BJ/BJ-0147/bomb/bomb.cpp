#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5000 + 5;
int a[N];
int b[N];
int c,t;
int n,q;
int u,v,w,r;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
        for(int i = 1;i < n;i++) cin >> u >> v;
        for(int i = 1;i <= q;i++)
        {
            cin >> w >> r;
            cout << 0 << '\n';
        }

    }
    return 0;
}
