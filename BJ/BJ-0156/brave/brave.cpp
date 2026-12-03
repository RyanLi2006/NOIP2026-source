#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
struct MW
{
    int num;
    int x;
    int l, r;
} a[N];
int x[N], S[N];
int n, Q;
int calc(int i, int t, bool f)
{
    if (f == 0)
    {
        int tmp = lower_bound(x + 1, x + n + 1, x[i] - t) - x;
        tmp = S[i] - S[tmp - 1];
        return tmp;
    }
    if (f == 1)
    {
        int tmp = upper_bound(x + 1, x + n + 1, x[i] + t) - x - 1;
        tmp = S[tmp] - S[i - 1];
        return tmp;
    }
}
int nd[N];
void solve(int T)
{
    while (T --)
    {
        cin >> n >> Q;
        for (int i = 1; i <= n; i ++)
        {
            cin >> a[i].num;
            S[i] = S[i - 1] + a[i].num;
        }
        for (int i = 1; i <= n; i ++)
        {
            cin >> a[i].x;
            x[i] = a[i].x;
        }
        for (int i = 1; i <= n; i ++)
            nd[i] = max(nd[i - 1], a[i].num - S[i - 1]);
        while (Q --)
        {
            int st, pos, ti;
            cin >> st >> pos >> ti;
            int tmp1 = upper_bound(x + 1, x + n + 1, pos + ti) - x - 1;
            int tmp2 = upper_bound(nd + 1, nd + n + 1, st) - nd - 1;
            int tmp = min(tmp1, tmp2);
            if (tmp == -1) cout << st << " ";
            else cout << st + S[tmp] << " ";
        }
        cout << "\n";
    }
}
signed main(){
    ios::sync_with_stdio(false);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int opt, T;
    cin >> opt >> T;
    if (opt >= 15 && opt <= 17)
    {
        solve(T);
        return 0;
    }
    while (T --)
    {
        cin >> n >> Q;
        for (int i = 1; i <= n; i ++)
        {
            cin >> a[i].num;
            S[i] = S[i - 1] + a[i].num;
        }
        for (int i = 1; i <= n; i ++)
        {
            cin >> a[i].x;
            x[i] = a[i].x;
        }
        for (int i = 1; i <= n; i ++)
            a[i].l = max(a[i - 1].l - a[i].num, a[i].num);
        a[n + 1].r = 0;
        for (int i = n; i >= 1; i --)
            a[i].r = max(a[i + 1].r - a[i].num, a[i].num);
        while (Q --)
        {
            int st, pos, ti;
            cin >> st >> pos >> ti;
            if (pos > x[n])
            {
                cout << st << " ";
                continue;
            }
            int tmp = lower_bound(x + 1, x + n + 1, pos) - x;
            if (ti < x[tmp] - pos)
            {
                cout << st << " ";
                continue;
            }
            ti -= x[tmp] - pos;
            pos = tmp;
            bool flg = 1;
            int l, r;
            for (l = pos - 1, r = pos; ; )
            {
                if (st >= a[r].r)
                {
                    st += calc(r, ti, 1);
                    break;
                }
                while (st >= a[r].num)
                {
                    st += a[r].num;
                    if (ti < x[r + 1] - x[r])
                    {
                        flg = 0;
                        break;
                    }
                    ti -= x[r + 1] - x[r];
                    r ++;
                }
                if (!flg || !l) break;
                if (ti < x[r] - x[l]) break;
                ti -= x[r] - x[l];
                if (st >= a[l].l)
                {
                    st += calc(l, ti, 0);
                    break;
                }
                while (st >= a[l].num)
                {
                    st += a[l].num;
                    if (ti < x[l] - x[l - 1])
                    {
                        flg = 0;
                        break;
                    }
                    ti -= x[l] - x[l - 1];
                    l --;
                }
                if (!flg) break;
                if (ti < x[r] - x[l]) break;
                ti -= x[r] - x[l];
                if (st < a[r].num) break;
            }
            cout << st << " ";
        }
        cout << "\n";
    }

    return 0;
}