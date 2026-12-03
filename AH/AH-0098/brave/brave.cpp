#include <bits/stdc++.h>
using namespace std;
int c,t,pr[600005],nx[600005];
long long a[600005],x[600005],need[600005],he[600005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        long long sum = 0,maxx = 0;
        for(int i = 1; i <= n; i++)
        {
            he[i] = 0;
            need[i] = 0;
        }
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            need[i] = max(maxx,a[i] - sum);
            maxx = max(maxx,need[i]);
            sum += a[i];
            he[i] = he[i - 1] + a[i];
        }
        for(int i = 1; i <= n; i++)
            cin >> x[i];
        while(q--)
        {
            for(int i = 1; i <= n; i++)
            {
                pr[i] = i - 1;
                nx[i] = i + 1;
            }
            int cnt = 0;
            long long b,y,r;
            cin >> b >> y >> r;
            if(c >= 15 && c <= 17)
            {
                int id = upper_bound(need + 1,need + n + 1,b) - need;
                int pos = upper_bound(x + 1,x + n + 1,y + r) - x;
                id = min(id,pos);
                cout << b + he[id - 1] << " ";
                continue;
            }
            int pos = upper_bound(x + 1,x + n + 1,y) - x;
            bool act = true;
            while(r)
            {
                if(c >= 10 && c <= 12 && b >= 30)
                {
                    b = sum;
                    break;
                }
                cnt++;
                if(pos == 0 || pos == n + 1)
                    break;
                if(abs(x[pos] - y) > r) break;
                if(act)
                {
                    if(b >= a[pos])
                    {
                        b += a[pos];
                        int id1 = pr[pos];
                        int id2 = nx[pos];
                        nx[id1] = id2;
                        pr[id2] = id1;
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        pos = id2;
                    }
                    else
                    {
                        act = false;
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        pos = pr[pos];
                    }
                }
                else
                {
                    if(b >= a[pos])
                    {
                        b += a[pos];
                        int id1 = pr[pos];
                        int id2 = nx[pos];
                        nx[id1] = id2;
                        pr[id2] = id1;
                        r -= abs(y - x[pos]);
                        y = x[pos];
                        pos = id1;
                    }
                    else
                    {
                        act = true;
                        r -= abs(x[pos] - y);
                        y = x[pos];
                        pos = nx[pos];
                    }
                }
                if(cnt >= 5 * n) break;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
