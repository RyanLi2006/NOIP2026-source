#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c, t;
struct Ques
{
    ll b, y, r;
};
void solve()
{
    int n, q;
    cin >> n >> q;
    vector <ll> a(n + 5), x(n + 5), qj(n + 5), hj(n + 5);
    vector <Ques> s(q + 5);

    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++)
    {
        cin >> x[i];
    }
    for(int i = 1;i <= q;i++)
    {
        cin >> s[i].b >> s[i].y >> s[i].r;
        int l = 1, r = n, mid;
        while(l < r)
        {
            mid = (r + l) / 2;
            if(s[i].y < x[mid])
            {
                r = mid;
                if(r == 1)
                {
                    break;
                }
            }
            else
            {
                l = mid + 1;
            }
        }
        l--;
        if(s[i].y > x[n]) l++;
        r = l + 1;
        mid = 0;
        bool ah = 1;
        while(mid < 2)
        {
            mid++;
            if(ah)
            {
                while(s[i].b >= a[r])
                {
                    if(r > n)
                    {
                        mid = 2;
                        break;
                    }
                    s[i].r -= x[r] - s[i].y;
                    s[i].y = x[r];
                    if(s[i].r < 0)
                    {
                        mid = 2;
                        break;
                    }
                    s[i].b += a[r];
                    r++;
                    mid = 0;
                }
            }
            if(!ah)
            {
                while(s[i].b >= a[l])
                {
                    if(l < 1)
                    {
                        mid = 2;
                        break;
                    }
                    s[i].r -= -x[l] + s[i].y;
                    s[i].y = x[l];
                    if(s[i].r < 0)
                    {
                        mid = 2;
                        break;
                    }
                    s[i].b += a[l];
                    l--;
                    mid = 0;
                }
            }
            ah = !ah;
        }
        cout << s[i].b << " ";
    }
    cout << '\n';
}
void solve1()
{
    int n, q;
    cin >> n >> q;
    vector <ll> a(n + 5), x(n + 5), qj(n + 5), hj(n + 5), bj(n + 5);
    vector <Ques> s(q + 5);

    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++)
    {
        cin >> x[i];
    }
    qj[1] = a[1];
    hj[1] = a[1];
    for(int i = 2;i <= n;i++)
    {
        hj[i] = hj[i - 1] + a[i];
        qj[i] = max(qj[i - 1], a[i] - hj[i - 1]);
    }
    for(int i = 1;i <= q;i++)
    {
        ll a1, b1, c1;
        cin >> a1 >> b1 >> c1;
        int l = 1, r = n, l1 = 1, r1 = n, mid, mid1;
        while(l < r)
        {
            mid = (l + r) / 2;
            if(x[mid] - b1 <= c1)
            {
                l = mid + 1;
            }
            else
            {
                r = mid;
                if(r == 1)
                {
                    break;
                }
            }
        }
        l--;
        if(x[n] - b1 <= c1) l++;
        while(l1 < r1)
        {
            mid1 = (l1 + r1) / 2;
            if(qj[mid1] - a1 <= 0)
            {
                l1 = mid1 + 1;
            }
            else
            {
                r1 = mid1;
                if(r1 == 1)
                {
                    break;
                }
            }
        }
        l1--;
        if(qj[n] - a1 <= 0) l1++;
        cout << a1 + hj[min(l, l1)] << ' ';
    }
    cout << '\n';
    return;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        if(c <= 9 || c == 13 || c == 14) solve();
        if(c >= 15 && c <= 17) solve1();
    }
    return 0;
}
