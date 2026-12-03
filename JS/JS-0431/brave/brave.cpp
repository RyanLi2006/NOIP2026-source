#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int MAXN = 5e5 + 10;

LL idm[MAXN],a[MAXN];

LL idy = 0,b = 0,r = 0;
LL n = 0,q = 0;

LL solve()
{
    LL mof = 0,mos = 0;
    LL time = 0;
    if(idy > idm[n - 1])
    {
        return b;
    }
    else
    {
        mof = lower_bound(idm,idm + n + 1,idy) - idm;
        mof = min(n - 1,mof);
        if(mof == 0)
        {
            time = idm[mof] - idy;
            while(b >= a[mof] && r - time >= 0)
            {
                b += a[mof];
                r -= time;
                time = idm[mof + 1] - idm[mof];
                mof += 1;
                if(mof >= n)
                {
                    return b;
                }
            }
            return b;
        }
        mos = mof - 1;
    }
    time = idm[mof] - idy;
    LL mo = mof;
    int fang = 1;
    int flg = 0;
    while(r - time >= 0)
    {
        r -= time;
        if(b >= a[mo])
        {
            flg = 0;
            b += a[mo];
            if(fang == 1)
            {
                mof++;
                if(mof >= n)
                {
                    return b;
                }
                time = idm[mof] - idm[mo];
                mo = mof;
            }
            else
            {
                mos--;
                if(mos < 0)
                {
                    return b;
                }
                time = idm[mo] - idm[mos];
                mo = mos;
            }
        }
        else
        {
            flg++;
            if(flg >= 2)
            {
                return b;
            }
            if(fang == 1)
            {
                fang = 0;
                mo = mos;
            }
            else
            {
                fang = 1;
                mo = mof;
            }
            time = idm[mof] - idm[mos];
        }

    }
    return b;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int ceshi = 0,tt = 0;
    LL ans = 0;
    cin >> ceshi >> tt;
    while(tt--)
    {
        cin >> n >> q;
        for(int i = 0;i < n;i++)
        {
            cin >> a[i];
        }
        for(int i = 0;i < n;i++)
        {
            cin >> idm[i];
        }

        for(int i = 1;i <= q;i++)
        {
            cin >> b >> idy >> r;
            ans = solve();
            cout << ans;
            if(i < q)
            {
                cout << " ";
            }
        }
        cout << endl;
        for(int i = 0;i < n;i++)
        {
            a[i] = 0;
            idm[i] = 0;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
