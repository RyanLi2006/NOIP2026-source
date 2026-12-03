#include <iostream>
#include <algorithm>
#include <cmath>
#define int long long
using namespace std;
int c,t,n,q,a[600005],wei[600005],qian[600005],llg[2000005];
int dp[21][600005];
int gong,zuo,tim,L,R;
int query(int l,int r)
{
    int k = llg[r - l + 1];
    return max(dp[k][l],dp[k][r - (1 << k) + 1]);
}
void solve()
{
    cin >> n >> q;
    a[0] = a[n + 1] = 0;
    for(int i = 1;i <= n;i ++)cin >> a[i],qian[i] = qian[i - 1] + a[i];
    for(int i = 1;i <= n;i ++)cin >> wei[i],dp[0][i] = a[i];
    for(int i = 1;i <= 20;i ++)
        for(int j = 1;j + (1 << i) - 1 <= n;j ++)
            dp[i][j] = max(dp[i - 1][j],dp[i - 1][j + (1 << (i - 1))]);
    while(q --)
    {
        cin >> gong >> zuo >> tim;
        R = lower_bound(wei + 1,wei + n + 1,zuo) - wei - 1;
        L = R + 1;
        int fang = 1;
        while(1)
        {
            //cout << L << " " << R << " " << fang << " " << gong << " " << zuo << " " << tim << " : pos\n";
            if(R < n && L > 1 && gong < a[L - 1] && gong < a[R + 1])break ;
            if(fang == 1)
            {
                int you_guai = R + 1;
                //cout << "ok\n";
                if(you_guai > n || wei[you_guai] - zuo > tim)break ;
                //cout << "ok\n";
                int l = you_guai,r = n;
                while(l < r)
                {
                    int mid = (l + r) >> 1;
                    if(query(you_guai,mid) > gong)r = mid;
                    else l = mid + 1;
                }
                int l2 = you_guai,r2 = n;
                while(l2 < r2)
                {
                    int mid = (l2 + r2 + 1) >> 1;
                    if(wei[mid] - zuo <= tim)l2 = mid;
                    else r2 = mid - 1;
                }
                l = min(l,l2);
                //cout << l << " " << l - 1 << " " << R - 1 << " " << qian[l - 1] << " " << qian[R - 1] << '\' " 4e32984324\n";
                tim -= wei[l] - zuo;
                if(qian[l - 1] - qian[you_guai - 1] + gong >= a[l])
                    gong += qian[l - 1] - qian[you_guai - 1] + a[l],R = l,zuo = wei[l];
                else gong += qian[l - 1] - qian[you_guai - 1],R = l - 1,zuo = wei[l],fang *= -1;
            }
            else
            {
                int zuo_guai = L - 1;
                if(zuo_guai < 1 || zuo - wei[zuo_guai] > tim)break ;
                int l = 1,r = zuo_guai;
                while(l < r)
                {
                    int mid = (l + r + 1) >> 1;
                    if(query(mid,zuo_guai) > gong)l = mid;
                    else r = mid - 1;
                }
                int l2 = 1,r2 = zuo_guai;
                while(l2 < r2)
                {
                    int mid = (l2 + r2) >> 1;
                    if(zuo - wei[mid] <= tim)r2 = mid;
                    else l2 = mid + 1;
                }
                l = max(l,l2);
                tim -= zuo - wei[l];
                if(qian[zuo_guai] - qian[l] + gong >= a[l])
                    gong += qian[zuo_guai] - qian[l] + a[l],L = l,zuo = wei[l];
                else gong += qian[zuo_guai] - qian[l],L = l + 1,zuo = wei[l],fang *= -1;
            }
        }
        cout << gong;
        if(q)cout << " ";
    }
    cout << '\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    llg[1] = 0;
    for(int i = 2;i <= 1000000;i ++)llg[i] = llg[i / 2] + 1;
    while(t --)solve();
    //return 0;
}
