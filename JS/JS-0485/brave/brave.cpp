#include<bits/stdc++.h>
using namespace std;
int c , t;
long long a[500005],x[500005];
long long s[500005];
bool vis[500005] , fi[500005];
vector<int> v;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int n , q;
        cin >> n >> q;v.clear();
        for (int i = 1 ; i <= n ; i++ )
        {
            cin >> a[i];

        }
        for (int i = 1 ; i <= n ; i++ )
        {
            cin >> x[i];
            v.push_back(x[i]);
        }
        while(q--)
        {
            long long b , y , r;cin >> b >> y >> r;
            if (y > x[n])
            {
                cout << b << ' ';
                continue;
            }
            long long lonxt = lower_bound(v.begin(),v.end(),y) - v.begin();

            long long fx = 1;lonxt++;
            //cout << '\n';
            //cout << "lonxt == " << lonxt << '\n';
            long long ts = 0;
            memset(vis,false,sizeof(vis));
            memset(fi,false,sizeof(fi));
            while(ts <= r)
            {
                //cout << "lonxt == " << lonxt << '\n';
                if (lonxt <= 0 || lonxt > n )
                {
                    break;
                }
                if(ts + fx * (x[lonxt] - y) > r )
                {
                    break;
                }
                ts += fx * (x[lonxt] - y);
                if (vis[lonxt])
                {
                    y = x[lonxt];
                    lonxt += fx;
                    continue;
                }
                if (a[lonxt] <= b)
                {
                    b += a[lonxt];
                    vis[lonxt] = 1;
                    y = x[lonxt];
                    lonxt += fx;
                }
                else
                {
                    if (fi[lonxt]) break;
                    fi[lonxt] = 1;
                    fx *= -1;
                    y = x[lonxt];
                    lonxt += fx;
                }
                //cout << "Yes1\n";
                //cout << "2\n";
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}

