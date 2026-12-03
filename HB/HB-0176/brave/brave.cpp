#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll N = 500005;
ll n, q;
ll a[N], x[N];
ll sum[N], suma[N], minb[N];
bool vis[N];



int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ll c, T;
    cin >> c >> T;
    if(c >= 0 && c <= 14)
    {
        while(T--)
        {
            cin >> n >> q;
            for(ll i = 1; i <= n; i++)
            {
                cin >> a[i];
            }
            for(ll i = 1; i <= n; i++)
            {
                cin >> x[i];
                sum[i] = sum[i - 1] + x[i];
            }
            while(q--)
            {
                //cout << q << ": " << endl;
                ll b, y, t;
                cin >> b >> y >> t;
                ll ans = b;
                if(upper_bound(x + 1, x + n + 1, y)- x > n)
                {
                    cout << b << " ";
                    continue;
                }
                ll r = upper_bound(x + 1, x + n + 1, y) - x;
                ll l = r - 1;
                ll sum = 0, dir = 1, nowx = y;
                while(true)
                {
                    //cout << "[" << l << ", " << r << "](" << dir << "): " << sum << ", " << ans << endl;
                    if(l >= 1 && r <= n)
                    {
                        if(a[l] > ans && a[r] > ans)
                            break;
                    }
                    if(dir)
                    {
                        if(r > n)
                            break;
                        if(sum + (x[r] - nowx) > t)
                            break;
                        sum += (x[r] - nowx);
                        nowx = x[r];
                        if(ans >= a[r])
                        {
                            ans += a[r];
                            r++;
                        }
                        else
                        {
                            dir = 0;
                        }
                    }
                    else
                    {
                        if(l < 1)
                            break;
                        if(sum + (nowx - x[l]) > t)
                            break;
                        sum += (nowx - x[l]);
                        nowx = x[l];
                        if(ans >= a[l])
                        {
                            ans += a[l];
                            l--;
                        }
                        else
                            dir = 1;
                    }
                }
                cout << ans << " ";
            }
            cout << endl;
        }
    }
    else if(c >= 15 && c <= 17)
    {
        while(T--)
        {
            cin >> n >> q;
            for(ll i = 1; i <= n; i++)
            {
                cin >> a[i];
                suma[i] = suma[i - 1] + a[i];
                minb[i] = max(a[i] - suma[i - 1], minb[i - 1]);
            }
            for(ll i = 1; i <= n; i++)
            {
                cin >> x[i];
                sum[i] = sum[i - 1] + x[i];
            }
            while(q--)
            {
                //cout << q << ": " << endl;
                ll b, y, t;
                cin >> b >> y >> t;
                ll res1 = upper_bound(x + 1, x + 1 + n, y + t) - x - 1;
                ll res2 = upper_bound(minb + 1, minb + 1 + n, b) - minb - 1;
                if(res1 < 1)
                    cout << b << " ";
                else if(res1 < res2)
                    cout << b + suma[res1] << " ";
                else
                    cout << b + suma[res2] << " ";
            }
            cout << endl;
        }
    }
    else if(c >= 18 && c <= 19)
    {
        while(T--)
        {
            cin >> n >> q;
            for(ll i = 1; i <= n; i++)
            {
                cin >> a[i];
            }
            for(ll i = 1; i <= n; i++)
            {
                cin >> x[i];
                sum[i] = sum[i - 1] + x[i];
            }
            while(q--)
            {
                //cout << q << ": " << endl;
                ll b, y, t;
                cin >> b >> y >> t;
                ll ans = b;
                if(upper_bound(x + 1, x + n + 1, y)- x > n)
                {
                    cout << b << " ";
                    continue;
                }
                ll r = upper_bound(x + 1, x + n + 1, y) - x;
                ll l = r - 1;
                ll sum = 0, dir = 1, nowx = y;
                while(true)
                {
                    //cout << "[" << l << ", " << r << "](" << dir << "): " << sum << ", " << ans << endl;
                    if(l >= 1 && r <= n)
                    {
                        if(a[l] > ans && a[r] > ans)
                            break;
                    }
                    if(dir)
                    {
                        if(r > n)
                            break;
                        if(sum + (x[r] - nowx) > t)
                            break;
                        sum += (x[r] - nowx);
                        nowx = x[r];
                        if(ans >= a[r])
                        {
                            ans += a[r];
                            r++;
                        }
                        else
                        {
                            dir = 0;
                        }
                    }
                    else
                    {
                        if(l < 1)
                            break;
                        if(sum + (nowx - x[l]) > t)
                            break;
                        sum += (nowx - x[l]);
                        nowx = x[l];
                        if(ans >= a[l])
                        {
                            ans += a[l];
                            l--;
                        }
                        else
                            dir = 1;
                    }
                }
                cout << ans << " ";
            }
            cout << endl;
        }
    }
    return 0;
}

/*
ok so
5   6   8   5   7   1
-5  -2  1   4   7   9
there we should use chafen or qianzhuihe?

orz(68pts?)
plz more pts QWQ
*/