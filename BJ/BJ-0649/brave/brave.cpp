#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5e5;
int a[N + 5],x[N + 5];
int s1[N + 5],s2[N + 5];
int mx1[N + 5][25],mx2[N + 5][25];
int lg[N + 5];
int n,q;
int Q;
int b,y,t;

void solve1()
{
    if(b < a[1] || t < x[1] - y)
    {
        cout << b << ' ';
        return ;
    }
    int ans = b;
    int p = 1;
    for(int i = 20;i >= 0;i--)
    {
        if(p + (1 << i) - 1 > n)
        {
            continue;
        }
        if(mx1[p][i] <= b)
        {
            ans += s1[p + (1 << i) - 1] - s1[p - 1];
            p += (1 << i);
        }
    }
    p--;
    if(x[p] - y <= t)
    {
        cout << ans << ' ';
        return ;
    }
    int l = 1,r = p,anss = p;
    while(l <= r)
    {
        int mid = (l + r) >> 1;
        if(x[mid] - y <= t)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
            anss = mid;
        }
    }
    cout << s1[anss - 1] + b << ' ';
}

void solve()
{
    cin >> n >> q;
    Q += q;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        s1[i] = s1[i - 1] + a[i];
        mx1[i][0] = a[i] - s1[i - 1];
    }
    for(int i = 1;i <= n;i++)
    {
        cin >> x[i];
    }
    for(int i = n;i >= 1;i--)
    {
        s2[i] = s2[i + 1] + a[i];
        mx2[i][0] = a[i] - s2[i + 1];
    }
    for(int i = 2;i <= n;i++) lg[i] = lg[i >> 1] + 1;
    for(int j = 1;j <= 20;j++)
    {
        for(int i = 1;i + (1 << j) - 1 <= n;i++)
        {
            mx1[i][j] = max(mx1[i][j - 1],mx1[i + (1 << (j - 1))][j - 1]);
        }
        for(int i = n;i - (1 << j) + 1 >= 1;i--)
        {
            mx2[i][j] = max(mx2[i][j - 1],mx2[i - (1 << (j - 1))][j - 1]);
        }
    }/*
    for(int i = 1;i <= n;i++)
    {
        for(int j = 0;i + (1 << j) - 1 <= n;j++)
        {
            cout << mx1[i][j] << ' ';
        }
        cout << endl;
    }
    cout << endl;
    for(int i = 1;i <= n;i++)
    {
        for(int j = 0;i - (1 << j) + 1 >= 1;j++)
        {
            cout << mx2[i][j] << ' ';
        }
        cout << endl;
    }
    cout << endl;
    for(int i = 1;i <= n;i++) cout << s1[i] << ' ';
    cout << endl;
    for(int i = 1;i <= n;i++) cout << s2[i] << ' ';
    cout << endl;
    for(int i = 1;i <= n;i++) cout << a[i] << ' ';
    cout << endl;
    for(int i = 1;i <= n;i++) cout << x[i] << ' ';
    cout << endl;*/
    x[n + 1] = x[n];
    x[0] = x[1];
    while(q--)
    {
        cin >> b >> y >> t;
        //cout << b << ' ' << y << ' ' << t << endl;
        if(y > x[n])
        {
            cout << b << ' ';
            continue;
        }
        if(y < x[1])
        {
            solve1();
            continue;
        }
        int l = 1,r = n - 1,ans = 1;
        while(l <= r)
        {
            int mid = (l + r) >> 1;
            if(x[mid] < y)
            {
                ans = mid;
                l = mid + 1;
            }
            else
            {
                r = mid - 1;
            }
        }
        l = ans,r = ans + 1;
        //cout << l << ' ' << r << ' ';
        int ll = r;
        for(int i = 20;i >= 0;i--)
        {
            if(r + (1 << i) - 1 > n)
            {
                continue;
            }
            if(mx1[r][i] <= b - s1[l])
            {
                r += (1 << i);
            }
        }
        int rr = r;
        //cout << r << ' ';
        int anss = rr;
        if(t >= x[r] - y)
        {
            t -= x[r] - y;
        }
        else
        {
            while(ll <= rr)
            {
                int mid = (ll + rr) >> 1;
                if(x[mid] - y <= t)
                {
                    ll = mid + 1;
                }
                else
                {
                    rr = mid - 1;
                    anss = mid;
                }
            }
            //cout << "no time" << anss << ' ';
            cout << s1[anss - 1] - s1[l] + b << ' ';
            continue;
        }
        //cout << t << endl;
        bool flag = 0;
        while(l >= 1 && r <= n)
        {
            if(mx2[l][0] > b - s2[r])
            {
                //cout << "l NO improve" << ' ';
                cout << s1[r - 1] - s1[l] + b << ' ';
                flag = 1;
                break;
            }
            rr = l;
            for(int i = 20;i >= 0;i--)
            {
                if(l - (1 << i) + 1 < 1)
                {
                    continue;
                }
                if(mx2[l][i] <= b - s2[r])
                {
                    l -= (1 << i);
                }
            }
            ll = l;
            //cout << "new l" << l << ' ';
            if(x[r] - x[l] <= t)
            {
                t -= x[r] - x[l];
            }
            else
            {
                anss = ll;
                while(ll <= rr)
                {
                    int mid = (ll + rr) >> 1;
                    if(x[r] - x[mid] <= t)
                    {
                        rr = mid - 1;
                    }
                    else
                    {
                        ll = mid + 1;
                        anss = mid;
                    }
                }
                //cout << "lNO time " << anss << ' ';
                cout << s1[r - 1] - s1[anss] + b << ' ';
                flag = 1;
                break;
            }
            //cout << t << ' ';
            if(l == 0)
            {
                break;
            }
            if(mx1[r][0] > b - s1[l])
            {
                //cout << "r no imp" << ' ';
                cout << s1[r - 1] - s1[l] + b << ' ';
                flag = 1;
                break;
            }
            ll = r;
            for(int i = 20;i >= 0;i--)
            {
                if(r + (1 << i) - 1 > n)
                {
                    continue;
                }
                if(mx1[r][i] <= b - s1[l])
                {
                    r += (1 << i);
                }
            }
            //cout << "new r" << r << ' ';
            rr = r;
            if(x[r] - x[l] <= t)
            {
                t -= x[r] - x[l];
            }
            else
            {
                anss = rr;
                while(ll <= rr)
                {
                    int mid = (ll + rr) >> 1;
                    if(x[mid] - x[l] <= t)
                    {
                        ll = mid + 1;
                    }
                    else
                    {
                        rr = mid - 1;
                        anss = mid;
                    }
                }
                //cout << "rno time" << anss << ' ';
                cout << s1[anss - 1] - s1[l] + b << ' ';
                flag = 1;
                break;
            }
            //cout << t << endl;
            if(r == n + 1) break;
        }
        if(!flag)
        {
            cout << s1[r - 1] - s1[l] + b << ' ';
            continue;
        }
    }
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin >> C >> T;
    while(T--)
    {
        solve();
        cout << endl;
    }
    return 0;
}
