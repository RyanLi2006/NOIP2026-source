#include <bits/stdc++.h>
using namespace std;
#define int long long
// #define gc() getchar()
#define gc() getchar_unlocked()
// #define gc() _getchar_nolock()
inline int rd()
{
    int res = 0;
    signed c = gc(), f = 1;
    for(; !isdigit(c); c = gc()) if(c == '-') f = -1;
    for(; isdigit(c); c = gc()) res = res * 10 + (c ^ 48);
    return res * f;
}
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define urep(i, r, l) for(int i = (r); i >= (l); i--)
constexpr int mod = 998244353, inf = 0x3f3f3f3f3f3f3f3f, _ = 500005;

int n, q;
int a[_], x[_], s[_], y[_], yy[_];

int st[21][_];
int stt[21][_];

inline signed upper(signed l, signed r, int qv)
{
    signed ans = r + 1;
    while(l <= r)
    {
        signed mid = (l + r) >> 1;
        if(x[mid] > qv) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}
inline signed lower(signed l, signed r, int qv)
{
    signed ans = r + 1;
    while(l <= r)
    {
        signed mid = (l + r) >> 1;
        if(x[mid] >= qv) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = rd(), T = rd();
    while(T--)
    {
        n = rd(), q = rd();
        rep(i, 1, n) a[i] = rd(), s[i] = s[i-1] + a[i], st[0][i] = a[i] - s[i-1], stt[0][i] = a[i] + s[i];

        rep(j, 1, 20) rep(i, 1, n - (1 << j) + 1) st[j][i] = max(st[j-1][i], st[j-1][i + (1 << (j-1))]);
        rep(j, 1, 20) rep(i, (1 << j), n) stt[j][i] = max(stt[j-1][i], stt[j-1][i - (1 << (j-1))]);

        rep(i, 1, n) x[i] = rd();

        int qb, qy, qr;
        int p, l, r;
        bool lst = 1, dir = 1;
        signed cnt, j;
        while(q--)
        {
            qb = rd(), qy = rd(), qr = rd();
            p = upper(1, n, qy);
            l = p, r = p-1; // kill [l, r]
            lst = 1, dir = 1;
            cnt = 0, j;

            while(qr)
            {
                cnt++;
                if(l == 1 && l <= r && dir == 0) break;
                if(dir == 1)
                {
                    if((l <= r && r == n) || qy > x[n]) break;
                    if(x[r+1] - qy > qr) break;
                    j = r + 1;
                    urep(k, 20, 0) if(j + (1 << k) - 1 <= n && st[k][j] <= qb-s[r]) j = j + (1 << k);
                    j = min(j - 1, upper(r+1, n, qr+qy)-1); // kill [r+1, j]
                    if(j == r) 
                    {
                        if(!lst) break;
                        lst = 0, dir = 0;
                        qr -= x[r+1]-qy;
                        qy = x[r+1];
                        continue;
                    }
                    lst = 1, qb += s[j] - s[r], r = j;
                    qr -= x[j] - qy, qy = x[j];
                }
                else
                {
                    if((l == 1 && l <= r) || qy < x[1]) break;
                    if(qy - x[l-1] > qr) break;
                    j = l - 1;
                    urep(k, 20, 0) if(j - (1 << k) + 1 >= 1 && stt[k][j] <= qb + s[l-1]) j = j - (1 << k);
                    j = max(j + 1, lower(1, l-1, qy-qr)-1 + 1);
                    if(j == l)
                    {
                        if(!lst) break;
                        lst = 0, dir = 1;
                        qr -= qy - x[l-1];
                        qy = x[l-1];
                        continue;
                    }
                    lst = 1, qb += s[l-1] - s[j-1], l = j;
                    qr -= qy - x[j], qy = x[j];
                }
                // assert(cnt <= 65);
            }
            cout << qb << " ";
        }
        cout << "\n";
    }
    return 0;
}