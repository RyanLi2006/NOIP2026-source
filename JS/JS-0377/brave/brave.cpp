#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5+10;
int c,t,n,q,a[maxn],x[maxn],b,y,r;
int de;
map<int,int> mp;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        mp.clear();
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
            mp[x[i]] = a[i];
        }
        while(q--)
        {
            for(int i = 1;i <= n;i++)
            {
                mp[x[i]] = a[i];
            }
            cin >> b >> y >> r;
            de = 1;
            for(int j = 1;j <= r;j++)
            {
                y += de;
                if(mp.count(y))
                {
                    if(b>=mp[y]) {b += mp[y];mp.erase(y);}
                    else de = -1*de;
                }
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}
