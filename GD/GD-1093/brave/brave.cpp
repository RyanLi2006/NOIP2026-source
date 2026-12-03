#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005];
int x[500005];
int sum[500005];
int st1[20][500005];
int st2[20][500005];
int lg[500005] = {-1};
int query1(int l,int r)
{
    int k = lg[r - l + 1];
    return max(st1[k][l],st1[k][r - (1 << k) + 1]);
}
int query2(int l,int r)
{
    int k = lg[r - l + 1];
    return max(st2[k][l],st2[k][r - (1 << k) + 1]);
}
void work()
{
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) cin >> a[i],sum[i] = sum[i - 1] + a[i],lg[i] = lg[i / 2] + 1,st1[0][i] = a[i] + sum[i],st2[0][i] = a[i] - sum[i - 1];
    for(int i = 1; i <= n; ++i) cin >> x[i];
    for(int j = 1; j <= 19; j++)
        for(int i = 1; i + (1 << j) - 1 <= n; i++)
            st1[j][i] = max(st1[j - 1][i],st1[j - 1][i + (1 << (j - 1))]),
            st2[j][i] = max(st2[j - 1][i],st2[j - 1][i + (1 << (j - 1))]);
    while(q--)
    {
        int b,y,r;
        cin >> b >> y >> r;
        if(y > x[n])
        {
            cout << b << ' ';
            continue;
        }
        int R = upper_bound(x + 1,x + n + 1,y) - x;
        int L = R - 1;
        int tm = 0;
        // int cnt = 0;
        while(1)
        {
            int flg = 0;
            int ll = R - 1,rr = n + 1;
            while(rr - ll > 1)
            {
                int mid = ll + rr >> 1;
                if(b - sum[R - 1] >= query2(R,mid) && tm + x[mid] - y <= r) ll = mid;
                else rr = mid;
            }
            flg |= (ll != R - 1);
            int lst = R;
            b += sum[ll] - sum[R - 1];
            R = ll + 1;
            tm += x[R] - y;
            y = x[R];
            if(R == n + 1) break;
            if(tm > r) break;
            ll = 0,rr = L + 1;
            while(rr - ll > 1)
            {
                int mid = ll + rr >> 1;
                if(b + sum[L] >= query1(mid,L) && tm + y - x[mid] <= r) rr = mid;
                else ll = mid;
            }
            flg |= (rr != L + 1);
            lst = L;
            b += sum[L] - sum[rr - 1];
            L = rr - 1;
            tm += y - x[L];
            y = x[L];
            if(!flg) break;
            if(L == 0) break;
            if(tm > r) break;
            // cnt++;
        }
        cout << b << ' ';
        // cerr << cnt << '\n';
        // if(cnt > 64) exit(1);
    }
    cout << '\n';
}
main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin >> c >> t;
    for(int i = 1; i <= t; ++i) work();
}
