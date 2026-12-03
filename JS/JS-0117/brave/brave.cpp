#include <bits/stdc++.h>
#define rep(i, s, e) for (int i = (s); i <= (e); i++)
#define dep(i, s, e) for (int i = (s); i >= (e); i--)
#define pii pair < int, int >
#define sz(x) (int)x.size()
#define pub push_back
using namespace std;

#define int long long
#define ll long long
#define i28 __int128

const int N = 5e5 + 5;

int a[N], x[N], s[N];
int l[35][N], r[35][N], p[35];

int highbit(int x)
{
    return min(31, 64 - __builtin_clzll(x));
}
int n, q;
int lcal(int v)
{
    int l = 0, r = n;
    while (l + 1 < r)
    {
        int mid = l + r >> 1;
        if (x[mid] >= v) r = mid;
        else l = mid;
    }
    return r;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cid, ts;
    cin >> cid >> ts;
    rep(nowt, 1, ts)
    {
        cin >> n >> q;
        rep(i, 1, n)
            cin >> a[i];
        rep(i, 1, n)
            cin >> x[i];

        rep(i, 1, n)
            s[i] = s[i - 1] + a[i];
        rep(j, 1, 31)
            p[j] = 1;
        rep(i, 1, n)
        {
            rep(j, 1, 31)
                l[j][i] = p[j];
            rep(j, 1, highbit(a[i]))
                p[j] = i;
        }
        rep(j, 1, 31)
            p[j] = n;
        dep(i, n, 0)
        {
            rep(j, 1, 31)
                r[j][i] = p[j];
            if (i) 
            {
                rep(j, 1, highbit(a[i]))
                    p[j] = i;
            }
        }

        int nowa, lsr, lsl, lsx, ti, i, sk = 0;
        rep(nowq, 1, q)
        {
            cin >> nowa >> lsx >> ti;
            lsl = lsr = lower_bound(x + 1, x + n + 1, lsx) - x;
            if (lsr > n) goto here;

            lsr--;
            sk = 0;
            rep(rd, 1, 30)
            {
                if (rd & 1) 
                {
                    if (lsr == n) goto here;
                    if (rd != 1) ti -= x[lsr] - lsx, lsx = x[lsr];
                    if (ti < 0) break;
                    while (1)
                    {
                        i = r[highbit(nowa)][lsr];
                        if (nowa >= a[i] && i > lsr)
                        {
                            if (x[i] - lsx > ti)
                            {
                                i = upper_bound(x + 1, x + n + 1, ti + lsx) - x - 1;
                                if (i > lsr) nowa += s[i] - s[lsr];
                                goto here;
                            }
                            else
                            {
                                sk = 0;
                                ti -= x[i] - lsx, nowa += s[i] - s[lsr];
                                lsr = i, lsx = x[i];
                            }
                            if (lsr == n) goto here;
                        }
                        else if (i >= lsr + 2) 
                        {
                            i--;
                            if (x[i] - lsx > ti)
                            {
                                i = upper_bound(x + 1, x + n + 1, ti + lsx) - x - 1;
                                if (i > lsr) nowa += s[i] - s[lsr];
                                goto here;
                            }
                            else
                            {
                                sk = 0;
                                ti -= x[i] - lsx, nowa += s[i] - s[lsr];
                                lsr = i, lsx = x[i];
                            }
                            if (lsr == n) goto here;
                            ti -= x[i + 1] - lsx, lsx = x[i + 1];
                        }
                        else
                        {
                            sk++;
                            ti -= x[i] - lsx, lsx = x[i];
                            break;
                        }
                    }
                }
                else 
                {
                    if (lsl == 1) goto here;
                    ti -= lsx - x[lsl], lsx = x[lsl];
                    if (ti < 0) break;
                    while (1)
                    {
                        i = l[highbit(nowa)][lsl];
                        if (nowa >= a[i] && i < lsl)
                        {
                            if (lsx - x[i] > ti)
                            {
                                i = lcal(lsx - ti);
                                if (i < lsl) nowa += s[lsl - 1] - s[i - 1];
                                goto here;
                            }
                            else
                            {
                                sk = 0;
                                ti -= lsx - x[i], nowa += s[lsl - 1] - s[i - 1];
                                lsl = i, lsx = x[i];
                            }
                            if (lsl == 1) goto here;
                        }
                        else if (i <= lsl - 2) 
                        {
                            i++;
                            if (lsx - x[i] > ti)
                            {
                                i = lcal(lsx - ti);
                                if (i < lsl) nowa += s[lsl - 1] - s[i - 1];
                                goto here;
                            }
                            else
                            {
                                sk = 0;
                                ti -= lsx - x[i], nowa += s[lsl - 1] - s[i - 1];
                                lsl = i, lsx = x[i];
                            }
                            if (lsl == 1) goto here;
                            ti -= lsx - x[i - 1], lsx = x[i - 1];
                        }
                        else 
                        {
                            sk++;
                            ti -= lsx - x[i], lsx = x[i];
                            break;
                        }
                    }
                }
                if (sk >= 2 || ti <= 0) break;
            }

            here:
            cout << nowa << " \n"[nowq == q];
        }
    }
    return 0;
}