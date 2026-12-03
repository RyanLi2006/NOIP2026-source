#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

typedef long long LL;
typedef pair<LL, int> PLI;

const int N = 500010;

int cid, T;
int n, Q;
LL A[N], X[N];
LL sA[N];
PLI q[N];
int tt;

void bruto()
{
    while (Q -- )
    {
        LL B, Y, R;
        scanf("%lld%lld%lld", &B, &Y, &R);

        int p = lower_bound(X + 1, X + 1 + n, Y) - X; //the first after Y
        if (p == n + 1) { printf("%lld ", B); continue; }

        LL tms = 0, pos = Y;
        for (int l = p, r = p - 1, dir = 1, fl = 0; tms <= R; )
        {
            int ne = (dir == 1 ? (r + 1) : (l - 1)); //the id of the next
            if (ne > n || ne < 1) break;
            if (abs(pos - X[ne]) + tms > R) break;
            tms += abs(pos - X[ne]), pos = X[ne];
            if (B >= A[ne])
            {
                if (dir == 1) r ++ ;
                else l -- ;
                B += A[ne];
                fl = 0;
            }
            else
            {
                dir = -dir;
                fl ++ ;
                if (fl == 2) break;
            }
        }
        printf("%lld ", B);
    }
    puts("");
}

void solveB()
{
    for (int i = 1; i <= n; i ++ ) sA[i] = sA[i - 1] + A[i];

    while (Q -- )
    {
        LL B, Y, R;
        scanf("%lld%lld%lld", &B, &Y, &R);

        int p = lower_bound(X + 1, X + 1 + n, Y) - X; //the first after Y
        if (p == n + 1) { printf("%lld ", B); continue; }

        LL tms = 0, pos = Y;
        for (int l = p, r = p - 1, dir = 1, fl = 0; tms <= R; )
        {
            int ne = (dir == 1 ? (r + 1) : (l - 1)); //the id of the next
            if (ne > n || ne < 1) break;
            if (abs(pos - X[ne]) + tms > R) break;
            tms += abs(pos - X[ne]), pos = X[ne];
            if (B >= A[ne])
            {
                if (dir == 1) r ++ ;
                else l -- ;
                B += A[ne];
                fl = 0;
            }
            else
            {
                dir = -dir;
                fl ++ ;
                if (fl == 2) break;
            }

            if (B >= 30)
            {
                if (dir == 1)
                {
                    int tg = upper_bound(X + r + 1, X + n + 1, R - tms + pos) - X - 1;
                    B += sA[tg] - sA[r];
                    break;
                }
                else
                {
                    int tg = lower_bound(X + 1, X + l, tms + pos - R) - X;
                    B += sA[l - 1] - sA[tg - 1];
                    break;
                }
            }
        }
        printf("%lld ", B);
    }
    puts("");
}

void solveC()
{
    tt = 0;
    for (int i = 1; i <= n; i ++ ) sA[i] = sA[i - 1] + A[i];
    for (int i = 1; i <= n; i ++ )
    {
        LL cur = A[i] - sA[i - 1];
        if (q[tt].fi >= cur) continue;
        q[ ++ tt] = {cur, i};
    }

    while (Q -- )
    {
        LL B, Y, R;
        scanf("%lld%lld%lld", &B, &Y, &R);

        int b1 = upper_bound(X + 1, X + 1 + n, R + Y) - X - 1;
        int temp = upper_bound(q + 1, q + 1 + tt, (PLI){B, 1e9}) - q;
        int b2 = (temp == tt + 1 ? n : q[temp].se - 1);

        int r = min(b1, b2);
        B += sA[r];
        printf("%lld ", B);
    }
    puts("");
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    scanf("%d%d", &cid, &T);
    while (T -- )
    {
        //clear?


        scanf("%d%d", &n, &Q);
        for (int i = 1; i <= n; i ++ ) scanf("%lld", &A[i]);
        for (int i = 1; i <= n; i ++ ) scanf("%lld", &X[i]);

        if (cid <= 9) bruto();
        else if (10 <= cid && cid <= 12) solveB();
        else if (15 <= cid && cid <= 17) solveC();
    }
    return 0;
}
//time, space, intll, efficiency, corner case, logic
