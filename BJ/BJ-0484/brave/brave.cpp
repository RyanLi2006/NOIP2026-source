#include <bits/stdc++.h>
using namespace std;

struct query
{
    int b, y, l, r, i;
    long long lim;
    bool ok;
};

int a[500001], x[500001], top;
pair<int, long long> st[500001];
long long sum[500001], res[500001];
query qry[500001];

void push(int p, long long v)
{
    while(top && st[top].second <= v)
    {
        top--;
    }
    top++;
    st[top] = make_pair(p, v);
}

int upper(long long v)
{
    int l = 1, r = top, ret = 0;
    while(l <= r)
    {
        const int mid = (l + r) >> 1;
        if(st[mid].second > v)
        {
            l = mid + 1;
            ret = mid;
        }
        else
        {
            r = mid - 1;
        }
    }
    return st[ret].first;
}

bool solver(int n, int q)
{
    top = 0;
    st[top] = make_pair(n + 1, LONG_LONG_MAX);
    bool flag = true;
    for(int i = q, j = n;i >= 1;i--)
    {
        if(qry[i].ok)
        {
            continue;
        }
        while(j >= 1 && x[j] > qry[i].y)
        {
            push(j, a[j] - sum[j - 1]);
            j--;
        }
        const int rt = upper(qry[i].b - sum[qry[i].l]);
        if(rt == qry[i].r)
        {
            qry[i].ok = true;
        }
        else if(rt == n + 1 || (((long long)x[rt] - qry[i].y) << 1) >= qry[i].lim)
        {
            qry[i].r = max(qry[i].r, min(rt, (int)(upper_bound(x + 1, x + n + 1, qry[i].y + qry[i].lim) - x)));
            qry[i].ok = true;
        }
        else
        {
            qry[i].lim -= (((long long)x[rt] - qry[i].y) << 1);
            qry[i].r = rt;
            flag = false;
        }
    }
    return flag;
}

bool solvel(int n, int q)
{
    top = 0;
    st[top] = make_pair(0, LONG_LONG_MAX);
    bool flag = true;
    for(int i = 1, j = 1;i <= q;i++)
    {
        if(qry[i].ok)
        {
            continue;
        }
        while(j <= n && x[j] < qry[i].y)
        {
            push(j, a[j] + sum[j]);
            j++;
        }
        const int lf = upper(qry[i].b + sum[qry[i].r - 1]);
        if(lf == qry[i].l)
        {
            qry[i].ok = true;
        }
        else if(lf == 0 || (((long long)qry[i].y - x[lf]) << 1) >= qry[i].lim)
        {
            qry[i].l = min(qry[i].l, max(lf, (int)(lower_bound(x + 1, x + n + 1, qry[i].y - qry[i].lim) - x - 1)));
            qry[i].ok = true;
        }
        else
        {
            qry[i].lim -= (((long long)qry[i].y - x[lf]) << 1);
            qry[i].l = lf;
            flag = false;
        }
    }
    return flag;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int t;
    scanf("%*d %d", &t);
    for(int _ = 1;_ <= t;_++)
    {
        int n, q;
        scanf("%d %d", &n, &q);
        for(int i = 1;i <= n;i++)
        {
            scanf("%d", &a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        for(int i = 1;i <= n;i++)
        {
            scanf("%d", &x[i]);
        }
        for(int i = 1;i <= q;i++)
        {
            int b, y;
            long long r;
            scanf("%d %d %lld", &b, &y, &r);
            const int pre = (int)(lower_bound(x + 1, x + n + 1, y) - x - 1);
            qry[i] = query{b, y, pre, pre, i, r, false};
        }
        sort(qry + 1, qry + q + 1,
            [](query u, query v) -> bool
            {
                return u.y < v.y;
            }
        );
        while(true)
        {
            if(solver(n, q))
            {
                break;
            }
            if(solvel(n, q))
            {
                break;
            }
        }
        for(int i = 1;i <= q;i++)
        {
            res[qry[i].i] = sum[qry[i].r - 1] - sum[qry[i].l] + qry[i].b;
        }
        for(int i = 1;i <= q;i++)
        {
            printf("%lld ", res[i]);
        }
        printf("\n");
    }
    return 0;
}
