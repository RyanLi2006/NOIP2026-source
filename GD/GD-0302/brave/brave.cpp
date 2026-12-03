#include <bits/stdc++.h>
using namespace std;
bool cf = 0, bf = 1;
long long n, q, c;
long long b, y, r;
vector<long long> gv;
vector<long long> gzb;
vector<long long> csu;
// C
vector<long long> prtc;
void initC()
{
    csu.clear();
    prtc.clear();
    long long cur = 0, csum = 0;
    for (long long i = 0; i < n; i++)
    {
        cur = max(cur, gv[i] - csum);
        csum += gv[i];
        prtc.push_back(cur);
        csu.push_back(csum);
    }
    return;
}
void solC()
{

    long long dism = upper_bound(gzb.begin(), gzb.end(), r + y) - gzb.begin()-1;
    long long vm = upper_bound(prtc.begin(), prtc.end(), b) - prtc.begin()-1;
    if(vm<0||dism<0){
        cout << b;
        return;
    }
    cout << b + csu[min(vm, dism)];
    return;
}
//
void sol()
{
    int rp = upper_bound(gzb.begin(), gzb.end(), y) - gzb.begin(), lp = rp - 1;
    bool dir = 1, ch = 0;
    if (rp >= gzb.size())
    {
        cout << b;
        return;
    }
    r -= (gzb[rp] - y);
    y = gzb[rp];
    while (r >= 0)
    {
        // if (c>=10&&c<=12&&bf && b >= 30)
        // {
        //     if (dir)
        //     {
        //         int rm = upper_bound(gzb.begin(), gzb.end(), y + r) - gzb.begin();
        //         b += csu[rm - 1];
        //         if(rp>0)b-=csu[rp - 1];
        //         cout << b;
        //         return;
        //     }
        //     else
        //     {
        //         int lm = lower_bound(gzb.begin(), gzb.end(), y - r) - gzb.begin() - 1;
        //         if (lp < 0)
        //         {
        //             cout << b;
        //             return;
        //         }
        //         b += csu[lp];
        //         if (lm > 0)
        //             b -= csu[lm];
        //         cout << b;
        //         return;
        //     }
        // }
        if (dir)
        {
            if (b >= gv[rp])
            {
                b += gv[rp];
                rp++;
            }
            else
            {
                dir = 0;
                ch = 0;
            }
        }
        else
        {
            if (b >= gv[lp])
            {
                b += gv[lp];
                lp--;
                ch = 1;
            }
            else
            {
                dir = 1;
                if (!ch)
                {
                    cout << b;
                    return;
                }
            }
        }
        if (dir)
        {
            if (rp >= gzb.size())
            {
                if (rp >= gzb.size())
                {
                    cout << b;
                    return;
                }
            }
            r -= (gzb[rp] - y);
            y = gzb[rp];
        }
        else
        {
            if (lp < 0)
            {
                cout << b;
                return;
            }
            r -= (y - gzb[lp]);
            y = gzb[lp];
        }
    }
    cout << b;
    return;
}
void solve()
{
    bf = 1;
    cin >> n >> q;
    gv.clear();
    gzb.clear();
    gv.resize(n);
    gzb.resize(n);
    for (long long i = 0; i < n; i++)
    {
        cin >> gv[i];
        if (gv[i] > 30)
            bf = 0;
    }
    for (long long i = 0; i < n; i++)
    {
        cin >> gzb[i];
    }
    if ((c >= 15 && c <= 17))
        initC();
    // if((c>=10&&c<=12))initC();
    for (long long i = 0; i < q; i++)
    {
        cin >> b >> y >> r;
        if (c >= 15 && c <= 17)
        {
            solC();
        }
        else
            sol();
        if(i<q-1){
            cout<<' ';
        }
    }
    cout << '\n';
}
int main()
{
    long long t;
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    int cnt = 0;
    while (t--)
    {
        solve();
    }
    return 0;
}