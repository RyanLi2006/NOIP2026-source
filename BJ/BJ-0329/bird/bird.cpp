#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010;
int a[N];
int main()
{
    ios::sync_with_stdio();
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        bool f = 1;
        int n,p;
        cin >> n >> p;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            if(a[i] != 0) f = 0;
        }
        if(n == 1)
        {
            if(a[1] != 1) cout << pow(p,a[1]) + p << endl;
            else cout << p << endl;
            continue;
        }
        else if(n == 2)
        {
            bool vis[2 * N];
            ll ans;
            memset(vis,0,sizeof(vis));
            vis[a[1] + a[2]] = 1,vis[a[1] + 2] = 1,vis[4] = 1,vis[a[2] + 1] = 1,vis[2] = 1;
            int maxn = max(max(a[1],1),max(a[2],2)) * 2;
            for(int i = 0; i <= maxn; i++)
            {
                if(vis[i]) ans += pow(p,i);
            }
            cout << ans << endl;
        }
        else if(n == 3)
        {
            bool vis[3 * N];
            ll ans;
            memset(vis,0,sizeof(vis));
            vis[a[1] + a[2] + a[3]] = 1;
            vis[1 + a[2] + a[3]] = 1;
            vis[2 + a[1] + a[3]] = 1;
            vis[3 + a[1] + a[2]] = 1;
            vis[a[2] + 4] = 1;
            for(int i = 3; i <= 9; i++)
            {
                vis[i] = 1;
            }
            for(int i = 2; i <= 4; i++)
            {
                vis[a[3] + i] = 1;
                vis[a[1] + i + 2] = 1;
            }
            int maxn = max(a[1],1);
            for(int i = 2; i <= n; i++)
            {
                maxn = max(max(a[i],i),maxn);
            }
            maxn *= n;
            for(int i = 0; i <= maxn; i++)
            {
                if(vis[i]) ans += pow(p,i);
            }
            cout << ans << endl;
            continue;
        }
    }
    return 0;
}
