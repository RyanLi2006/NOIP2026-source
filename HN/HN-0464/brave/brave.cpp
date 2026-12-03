#include <bits/stdc++.h>
using namespace std;

int c,t;
long long a[500005],x[500005],ans[500005],dp[500005],sum[500005];
const long long ad = 1e9 + 1;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t > 0)
    {
        t--;
        int n,q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
        }
        for(int i = 1;i <= n;i++)
        {
            cin >> x[i];
            x[i] += ad;
        }
        if(c <= 14)
        {
            while(q > 0)
            {
                q--;
                long long b,y,ti;
                cin >> b >> y >> ti;
                y += ad;
                int pos = lower_bound(x + 1,x + n + 1,y) - x;
                bool fl = true;
                for(int l = pos - 1,r = pos;ti;)
                {
                    //cout << l << ' ' << r << '\n';
                    if(fl)
                    {
                        if(r > n) break;
                        if(x[r] - y > ti) break;
                        if(a[r] <= b)
                        {
                            b += a[r];
                            ti -= (x[r] - y);
                            y = x[r];
                            r++;
                        }
                        else
                        {
                            if(a[l] > b) break;
                            ti -= (x[r] - y);
                            y = x[r];
                            fl = false;
                        }
                    }
                    else
                    {
                        if(l < 1) break;
                        if(y - x[l] > ti) break;
                        if(a[l] <= b)
                        {
                            b += a[l];
                            ti -= (y - x[l]);
                            y = x[l];
                            l--;
                        }
                        else
                        {
                            if(a[r] > b) break;
                            ti -= (y - x[l]);
                            y = x[l];
                            fl = true;
                        }
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
            continue;
        }
        if(15 <= c&&c <= 17)
        {
            for(int i = 1;i <= n;i++)
            {
                long long u = dp[i - 1] + sum[i - 1];
                if(u >= a[i])
                {
                    dp[i] = dp[i - 1];
                }
                else
                {
                    dp[i] = dp[i - 1] + a[i] - u;
                }
            }
            while(q > 0)
            {
                q--;
                long long b,y,r;
                cin >> b >> y >> r;
                y += ad;
                long long pos1 = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
                long long pos2 = upper_bound(dp + 1,dp + n + 1,b) - dp - 1;
                //cout << pos1 << ' ' << pos2 << '\n';
                pos1 = min(pos1,pos2);
                cout << sum[pos1] + b << ' ';
            }
            cout << '\n';
        }
        if(c >= 18)
        {
            while(q > 0)
            {
                q--;
                long long b,y,r;
                cin >> b >> y >> r;
                cout << b << ' ';
            }
            cout << '\n';
        }
    }
    return 0;
}
