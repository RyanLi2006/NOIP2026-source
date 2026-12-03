#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const int MAXN = 500005;

int c,t;
int n,q;

int a[MAXN];
int x[MAXN];

ll b,y,r;
bool vis[MAXN];

int main()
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
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        while(q--)
        {
            memset(vis,0,sizeof(vis));
            cin >> b >> y >> r;
            int t = lower_bound(x + 1,x + n + 1,y) - x;
            if(t > n)
            {
                cout << b << " ";
                continue;
            }
            int f = 1;
            int cnt = 0;
            while(r > 0 && 1 <= t && t <= n && cnt < 2)
            {
                if(r - abs(y - x[t]) >= 0)
                {
                    r -= abs(y - x[t]);
                    y = x[t];
                    if(!vis[t])
                    {
                        if(b >= a[t])
                        {
                            b += a[t];
                            vis[t] = 1;
                            cnt = 0;
                        }
                        else
                        {
                            f = -f;
                            cnt++;
                        }
                    }
                    t += f;

                }
                else
                {
                    break;
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
