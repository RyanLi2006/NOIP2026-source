#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int c, t, n, q, b, y, r;
int a[N], x[N];

void solve()
{
    cin >> b >> y >> r;
    int lft = 1, rgh = n, tot = 0, mid;
    while(lft <= rgh)
    {
        mid = (lft + rgh) >> 1;
        if(x[mid] > y) rgh = mid - 1;
        else lft = mid + 1, tot = mid;
    }
    queue <int> ql, qr;
    for (int i = tot;i >= 1;i--) ql.push(i);
    for (int i = tot + 1;i <= n;i++) qr.push(i);
    bool bol = 1;
    //cout << tot << '\n';
    /*
    while(!ql.empty())
    {
        cout << ql.front() << " ";
        ql.pop();
    }
    cout << '\n';
    while(!qr.empty())
    {
        cout << qr.front() << " ";
        qr.pop();
    }
    cout << '\n';
    */
    if(qr.empty())
    {
        cout << b << ' ';
        return;
    }
    if(ql.empty())
    {
        y = y + r;
        lft = 1, rgh = n, tot = 0;
        while(lft <= rgh)
        {
            mid = (lft + rgh) >> 1;
            if(x[mid] > y) rgh = mid - 1;
            else lft = mid + 1, tot = mid;
        }
        for (int i = 1;i <= tot;i++)
        {
            if(b < a[i]) break;
            b += a[i];
        }
        cout << b << ' ';
        return;
    }
    while(r >= 0 && !ql.empty() && !qr.empty())
    {
        if(bol)
        {
            while(!qr.empty() && r - x[qr.front()] + y >= 0 && b >= a[qr.front()])
            {
                int tip = qr.front();
                //cout << tip << " ";
                qr.pop();
                r = r - x[tip] + y;
                b += a[tip];
                y = x[tip];
            }

            if(qr.empty() || (a[qr.front()] > b && a[ql.front()] > b) || r < x[qr.front()] - y)
            {
                cout << b << ' ';
                return ;
            }
            r -= 2;
            bol = 0;
        }
        else
        {
            while(!ql.empty() && r + x[ql.front()] - y >= 0 && b >= a[ql.front()])
            {
                int tip = ql.front();
                //cout << tip << " ";
                ql.pop();
                r = r + x[tip] - y;
                b += a[tip];
                y = x[tip];
            }
            if(ql.empty() || (a[qr.front()] > b && a[ql.front()] > b) || r < -x[ql.front()] + y)
            {
                cout << b << ' ';
                return ;
            }
            r -= 2;
            bol = 1;
        }
    }
    cout << b << " ";
    return;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        for (int i = 1;i <= n;i++) cin >> x[i];
        while(q--) solve();
        cout << '\n';
    }
    return 0;
}
