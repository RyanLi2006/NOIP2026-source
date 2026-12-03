#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int a[N] , x[N];
int sa[N] , na[N];
// int dd[3] = {-1 , 1};
int fr[N] , bk[N];
int vis[N];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    int c , t;
    cin >> c >> t;
    while (t--)
    {
        // memset(a , 0 , sizeof a);
        // memset(sa , 0 , sizeof sa);
        // memset(na , 0 , sizeof na);
        // memset(x , 0 , sizeof x);
        int n , q;
        cin >> n >> q;
        int maxa = 0;
        for (int i = 1 ; i <= n ; i++)
        {
            cin >> a[i];
            maxa = max(maxa , a[i]);
            sa[i] = sa[i - 1] + a[i];
            if (na[i - 1] + sa[i - 1] >= a[i])
            {
                na[i] = na[i - 1];
            }
            else
            {
                na[i] = a[i] - sa[i - 1];
            }
        }
        for (int i = 1 ; i <= n ; i++)
        {
            cin >> x[i];
        }
        for (int i = 1 ; i <= q ; i++)
        {
            // memset(fr , 0 , sizeof fr);
            // memset(bk , 0 , sizeof bk);
            // memset(vis , 0 , sizeof vis);
            for (int j = 0 ; j <= n ; j++)
            {
                vis[j] = 0;
            }
            fr[1] = 0;
            bk[1] = 2;
            for (int j = 2 ; j < n ; j++)
            {
                fr[j] = j - 1;
                bk[j] = j + 1;
            }
            fr[n] = n - 1;
            bk[n] = 0;
            int b , y , r;
            cin >> b >> y >> r;
            if (y < x[1])
            {
                int ansa = upper_bound(na + 1 , na + n + 1 , b) - na - 1;
                int ansx = upper_bound(x + 1 , x + n + 1 , y + r) - x - 1;
                cout << b + sa[min(ansa , ansx)];
                if (i != q)
                {
                    cout << " ";
                }
                continue;
            }
            int mq = upper_bound(x + 1 , x + n + 1 , y) - x;
            bool fx = 1;
            int tm = x[mq] - y , ll = b; // tm : time , not ta1 ma1
            while (tm <= r && mq != 0 && mq != n + 1)
            {
                if (ll >= maxa)
                {
                    if (fx)
                    {
                        int ttt = upper_bound(x + 1 , x + n + 1 , x[mq] + r - tm) - x - 1;
                        ll += sa[ttt] - sa[mq - 1];
                    }
                    else
                    {
                        int ttt = lower_bound(x + 1 , x + n + 1 , x[mq] - (r - tm)) - x;
                        ll += sa[mq] - sa[ttt - 1];
                    }
                    break;
                }
                // if (vis[mq] == fr[mq])
                // {
                //     break;
                // }
                // if (ll )
                // {
                //     if (ll < )
                // }
                if (ll >= a[mq])
                {
                    ll += a[mq];
                    bk[fr[mq]] = bk[mq];
                    fr[bk[mq]] = fr[mq];
                }
                else
                {
                    fx = !fx;
                    if (fx)
                    {
                        if (ll < a[bk[mq]])
                        {
                            break;
                        }
                    }
                    else
                    {
                        if (ll < a[fr[mq]])
                        {
                            break;
                        }
                    }
                    // if ();
                    // vis[mq] = fr[mq];
                }
                if (fx)
                {
                    tm += x[bk[mq]] - x[mq];
                    mq = bk[mq];
                }
                else
                {
                    tm += x[mq] - x[fr[mq]];
                    mq = fr[mq];
                }
            }
            cout << ll;
            if (i != q)
            {
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}