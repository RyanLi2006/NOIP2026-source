#include <bits/stdc++.h>
#define int long long
using namespace std;

const int NR = 5e5 + 10;
int c, T;
int n, q;
int a[NR], x[NR];
int s[NR];
int d[NR];
int b, y, t;
struct Node{
    int val, id;
}f[NR];
bool operator < (Node u, Node v)
{
    return u.val < v.val;
}
signed main()
{

    ios::sync_with_stdio(0), cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >>c >> T;
    while(T--)
    {
        cin >>n>>q;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
            d[i] = a[i] - s[i - 1];
        }
        for(int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }
        x[n + 1] = 1e16;
        x[0] = -1e16;
        int lstl, lstr;
        int top = 0;
        for(int i = 1; i <= n; i++)
        {
            if(f[top].val <= d[i])
            {
                f[++top] = {d[i], i};
            }
        }
        f[++top] = {(int)1e16, n + 1};
        while(q--)
        {
            cin >>b >> y >> t;
            if(y < x[1])
            {
                t -= x[1] - y;
                if(t < 0)
                {
                    cout <<b;
                    if(q!=0) cout << " ";
                    continue;
                }
                int pos = upper_bound(f + 1, f + top + 1, (Node){b, 0}) - f;
                if(x[f[pos].id-1] - x[1] <= t)
                {
                    cout << b + s[f[pos].id - 1];
                }
                else
                {
                    int p = x[1] + t;
                    pos = upper_bound(x + 1, x + n + 1, p) - x - 1;
                    cout << b + s[pos];
                }
                if(q!=0) cout << " ";
                continue;
            }
            int l = lower_bound(x + 1, x + n + 1, y) - x - 1;
            int r = l + 1;
            lstl = l, lstr = r;
            t -= x[r] - y;
            if(t < 0)
            {
                goto kkk;
            }
            while(true)
            {
                for(int i = r; i <= n + 1; i++)
                {
                    if(b < a[i])
                    {
                        r = i;
                        break;
                    }
                    else
                    {
                        b += a[i];
                        t -= x[i + 1] - x[i];
                        if(t < 0)
                        {
                            goto kkk;
                        }
                    }
                }
                t -= x[r] - x[l];
                if(t < 0)
                {
                    goto kkk;
                }
                for(int i = l; i >= 0; i--)
                {
                    if(b < a[i])
                    {
                        l = i;
                        break;
                    }
                    else
                    {
                        b += a[i];
                        t -= x[i] - x[i - 1];
                        if(t < 0)
                        {
                            goto kkk;
                        }
                    }
                }
                t -= x[r] - x[l];
                if(t < 0)
                {
                    goto kkk;
                }
                if(lstl == l && lstr == r)
                {
                    goto kkk;
                }
                else
                {
                    lstl = l;
                    lstr = r;
                }
            }
            kkk: ;
            cout <<b;
            if(q != 0) cout << " ";
        }
        cout<<"\n";
    }
    return 0;
}
