#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10;
int a[N], x[N];
namespace force
{
    void solve()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        while (q--)
        {
            int b, y, t;
            int l, r;
            int to = 1, get;
            cin >> b >> y >> t;
            r = lower_bound(x + 1, x + 1 + n, y) - x - 1;
            l = r + 1;
            do
            {
                if (b < a[r + 1] && b < a[l - 1])
                    break;
                if (to)
                {
                    get = r + 1;
                    if (x[get] - y > t || get > n)
                        break;
                    t -= x[get] - y;
                    y = x[get];
                    if (b >= a[get])
                        b += a[get], r++;
                    else
                        to = 0;
                }
                else
                {
                    get = l - 1;
                    if (y - x[get] > t || get < 1)
                        break;
                    t -= y - x[get];
                    y = x[get];
                    if (b >= a[get])
                        b += a[get], l--;
                    else
                        to = 1;
                }
            } while (1);
            cout << b << ' ';
        }
        cout << '\n';
    }
}
namespace specialB
{
    int sum[N];
    void solve()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin>> a[i], sum[i]=a[i]+sum[i-1];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        while (q--)
        {
            int b, y, t;
            int l, r;
            int to = 1, get;
            cin >> b >> y >> t;
            r = lower_bound(x + 1, x + 1 + n, y) - x - 1;
            l = r + 1;
            do
            {
                if (b > 30)
                {
                    if(to){
                        get=lower_bound(x+1,x+1+n,t+y)-x;
                        get=min(get,n);
                        int now=lower_bound(x+1,x+1+n,y)- x;
                        b+=sum[get]-sum[now];
                    }
                    else{
                        get=upper_bound(x+1,x+1+n,y-t) -x - 1;
                        get=max(get,1ll);
                        int now=lower_bound(x+1,x+1+n,y)- x;
                        b+=sum[now-1]-sum[get-1];
                    }
                    break;
                }
                if (b < a[r + 1] && b < a[l - 1])
                    break;
                if (to)
                {
                    get = r + 1;
                    if (x[get] - y > t || get > n)
                        break;
                    t -= x[get] - y;
                    y = x[get];
                    if (b >= a[get])
                        b += a[get], r++;
                    else
                        to = 0;
                }
                else
                {
                    get = l - 1;
                    if (y - x[get] > t || get < 1)
                        break;
                    t -= y - x[get];
                    y = x[get];
                    if (b >= a[get])
                        b += a[get], l--;
                    else
                        to = 1;
                }
            } while (1);
            cout << b << ' ';
        }
        cout << '\n';
    }
}
namespace specialD
{
    int record_attack[N];
    int record_time[N];
    void solve()
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];

        int b, y, t;
        int l, r;
        int to = 1, get;
        cin >> b >> y >> t;
        r = lower_bound(x + 1, x + 1 + n, y) - x - 1;
        l = r + 1;
        int sum_attack=0,sum_time=0, cnt=0;
        do
        {
            cnt++;
            if (to)
            {
                get = r + 1;
                sum_time += x[get] - y;
                y = x[get];
                if (b >= a[get])
                    b += a[get], r++;
                else
                    to = 0;
            }
            else
            {
                get = l - 1;
                if (y - x[get] > t || get < 1)
                    break;
                t -= y - x[get];
                y = x[get];
                if (b >= a[get])
                    b += a[get], l--;
                else
                    to = 1;
            }
        } while (1);
        // cout << b << ' ';
        // cout << '\n';
    }
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, T;
    cin >> c >> T;
    // if (10 <= c && c <= 12)
    // {
        // while (T--)
        // {
            // specialB::solve();
        // }
    // }
    // else if (c == 1 || c == 2)
    // {

    //     while (T--)
    //     {
    //         force::solve();
    //     }
    // }
    // else if (c == 3 || c == 4)
    // {

    //     while (T--)
    //     {
    //         force::solve();
    //     }
    // }
    // else
    // {

        while (T--)
        {
            force::solve();
        }
    // }
    return 0;
}