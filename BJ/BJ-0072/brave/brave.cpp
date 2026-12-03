/*
对于一个人，他每次转向在 b + sum a[i...k] < a[k]

断言最后一定是在两个东西之间往返。b + sum[l...r] < min(a[l], a[r])
对于一个限制区间[l,r]，a[r]-b二分可知最左l，a[l]-b知r，

log n线段树上找到一个k
注意每次转身，没打死的一定>cur，一旦另一端还能吃，转身一定有限
5 4 3 2 1 <1
log 1e15 = 50
log 5e5 = 20
1e3*6e5=6e8

如何说明转身次数一定有限?

13 5 2 (1) 1 3 8 21
增长72(43)
9e8(5e8)

现在考虑如何进行一次trip
划定右边界，r到某为止
维护 max-lsum 的最大值
何时这个>b，即说明可以在本块停下。比如验证左半侧 mls > b，则递归左侧
否则递归右侧，b叠加左侧的sum。如果整块都不行，不可能，设置边界哨兵

试试写
*/


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t, n, q, b, y, rt;
ll a[500005], x[500005], sum[500005];

namespace wrong {
inline ll ls(ll x) { return x * 2; }
inline ll rs(ll x) { return x * 2 + 1; }
inline ll mid(ll l, ll r) { return (l + r) / 2; }
struct node
{
    ll sum, mls, mrs;
    ll lp, rp;
} tree[2000005];
void pushup(ll id, ll l, ll r)
{
    if (l >= r) return ;
    ll m = mid(l, r);
    tree[id].sum = tree[ls(id)].sum + tree[rs(id)].sum;
    if (tree[ls(id)].mls >= tree[rs(id)].mls - tree[ls(id)].sum)
        tree[id].mls = tree[ls(id)].mls, tree[id].lp = tree[ls(id)].lp;
    else
        tree[id].mls = tree[rs(id)].mls - tree[ls(id)].sum, tree[id].lp = tree[rs(id)].lp;
    if (tree[rs(id)].mrs >= tree[ls(id)].mrs - tree[rs(id)].sum)
        tree[id].mrs = tree[rs(id)].mrs, tree[id].rp = tree[rs(id)].rp;
    else
        tree[id].mrs = tree[ls(id)].mrs - tree[rs(id)].sum, tree[id].rp = tree[ls(id)].rp;
}
void build(ll id, ll l, ll r)
{
    if (l > r) return ;
    if (l == r)
    {
        tree[id].sum = a[l];
        tree[id].mls = a[l];
        tree[id].mrs = a[l];
        tree[id].lp = l;
        tree[id].rp = l;
        return ;
    }
    ll m = mid(l, r);
    build(ls(id), l, m);
    build(rs(id), m + 1, r);
    pushup(id, l, r);
}
ll queryR(ll id, ll l, ll r, ll ql, ll qr, ll b)
{
    //printf("@[%lld, %lld]. Q[%lld, %lld] WITH %lld\n", l, r, ql, qr, b);
    if (l > r) return 1e18;
    if (ql <= l && r <= qr)
    {
        //if (b >= tree[id].mls) return r + 1;
        if (b + sum[l - 1] - sum[ql - 1] >= tree[id].mls) return r + 1;
        else
        {
            //ll res = queryR(ls(id))
            return tree[id].lp;
        }
    }
    ll m = mid(l, r);
    if (qr <= m) return queryR(ls(id), l, m, ql, qr, b);
    if (ql >= m + 1) return queryR(rs(id), m + 1, r, ql, qr, b);
    ll res = queryR(ls(id), l, m, ql, qr, b);
    if (res != m + 1) return res;
    else return queryR(rs(id), m + 1, r, ql, qr, b);// + tree[ls(id)].sum);
}
ll queryL(ll id, ll l, ll r, ll ql, ll qr, ll b)
{
    //if(t==39&&q==2)printf("@[%lld, %lld]. Q[%lld, %lld] WITH %lld\n", l, r, ql, qr, b);
    if (l > r) return -1e18;
    if (ql <= l && r <= qr)
    {
        //if (b >= tree[id].mrs) return l - 1;
        //if(t==39&&q==2)printf("C %lld V %lld\n", b + sum[qr] - sum[r - 1], tree[id].mrs);
        if (b + sum[qr] - sum[r] >= tree[id].mrs) return l - 1;
        else return tree[id].rp;
    }
    ll m = mid(l, r);
    if (qr <= m) return queryL(ls(id), l, m, ql, qr, b);
    if (ql >= m + 1) return queryL(rs(id), m + 1, r, ql, qr, b);
    ll res = queryL(rs(id), m + 1, r, ql, qr, b);
    if (res != m) return res;
    else return queryL(ls(id), l, m, ql, qr, b);// + tree[rs(id)].sum);
}
void main()
{
    while (t--)
    {
        scanf("%lld%lld", &n, &q);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        a[0] = 1e18; x[0] = -1e18; a[n + 1] = 1e18; x[n + 1] = 1e18;
        build(1, 0, n + 1);
        while (q--)
        {
            scanf("%lld%lld%lld", &b, &y, &rt);
            ll home = lower_bound(x, x + n + 2, y) - x, bord;
            ll lep = home - 1, rep = home;
            ll reason = 0;
    //if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
            while (a[lep] <= b + sum[rep - 1] - sum[lep] || a[rep] <= b + sum[rep - 1] - sum[lep])
            {
                bord = upper_bound(x, x + n + 2, y + rt) - x - 1; bord = max(bord, home);
                ll nrep = queryR(1, 0, n + 1, home, bord, b + sum[home - 1] - sum[lep]);
    //if(t==T&&q==Q)printf("TRIP %lld BUDGET %lld ARRIVE %lld\n", home, bord, nrep);

                if (rt < (x[nrep - 1] - y))
                {
                    rep = max(rep, bord);
                    break;
                }
                rep = max(rep, nrep);
                if (rep > n) break;
                rt -= (x[rep] - y) * 2;
                if (rt < 0) break;
    //if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
                bord = lower_bound(x, x + n + 2, y - rt) - x; bord = min(bord, home - 1);
                ll nlep = queryL(1, 0, n + 1, bord, home - 1, b + sum[rep - 1] - sum[home - 1]);
    //if(t==T&&q==Q)printf("TRIP %lld BUDGET %lld ARRIVE %lld\n", home - 1, bord, nlep);
                if (rt < (y - x[nlep + 1]))
                {
                    lep = min(lep, bord);
                    break;
                }
                lep = min(lep, nlep);
                if (lep < 1) break;
                rt -= (y - x[lep]) * 2;
                if (rt < 0) break;
    //if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
            }
            //if (t==T)
                printf("%lld ", b + sum[rep - 1] - sum[lep]);
            //if (q == 1) return 0;
        }
        //if (t == 2) return 0;
        printf("\n");
    }
}};
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    if (c >= 10)
    {
        wrong::main();
        return 0;
    }
    while (t--)
    {
        scanf("%lld%lld", &n, &q);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        a[0] = 1e18; x[0] = -1e18; a[n + 1] = 1e18; x[n + 1] = 1e18;
    /*ll T=39, Q=3;
    if (t==T)
    {
        printf("%lld %lld\n", n, q);
        for (int i = 1; i <= n; i++) printf("%lld ", a[i]); printf("\n");
        for (int i = 1; i <= n; i++) printf("%lld ", x[i]); printf("\n");
    }*/
        while (q--)
        {
            scanf("%lld%lld%lld", &b, &y, &rt);
            //if (t==T) printf("%lld %lld %lld\n", b, y, rt);
            ll home = lower_bound(x, x + n + 2, y) - x, bord;
            ll lep = home - 1, rep = home;
            ll reason = 0;
            while (a[lep] <= b + sum[rep - 1] - sum[lep] || a[rep] <= b + sum[rep - 1] - sum[lep])
            {
                while (rep <= n + 1 && rt >= x[rep] - y && b + sum[rep - 1] - sum[lep] >= a[rep])
                {
                    rep++;
                }
                if (rep > n) break;
                rt -= (x[rep] - y) * 2;
                if (rt < 0) break;
                while (lep >= 0 && rt >= y - x[lep] && b + sum[rep - 1] - sum[lep] >= a[lep])
                    lep--;
                if (lep < 1) break;
                rt -= (y - x[lep]) * 2;
                if (rt < 0) break;
    //if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
            }
            //if (t==T)
                printf("%lld ", b + sum[rep - 1] - sum[lep]);
            //if (q == 1) return 0;
        }
        //if (t == 2) return 0;
        printf("\n");
    }
    return 0;
}


/*
/*
对于一个人，他每次转向在 b + sum a[i...k] < a[k]

断言最后一定是在两个东西之间往返。b + sum[l...r] < min(a[l], a[r])
对于一个限制区间[l,r]，a[r]-b二分可知最左l，a[l]-b知r，

log n线段树上找到一个k
注意每次转身，没打死的一定>cur，一旦另一端还能吃，转身一定有限
5 4 3 2 1 <1
log 1e15 = 50
log 5e5 = 20
1e3*6e5=6e8

如何说明转身次数一定有限?

13 5 2 (1) 1 3 8 21
增长72(43)
9e8(5e8)

现在考虑如何进行一次trip
划定右边界，r到某为止
维护 max-lsum 的最大值
何时这个>b，即说明可以在本块停下。比如验证左半侧 mls > b，则递归左侧
否则递归右侧，b叠加左侧的sum。如果整块都不行，不可能，设置边界哨兵
*


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t, n, q, b, y, rt;
ll a[500005], x[500005], sum[500005];
inline ll ls(ll x) { return x * 2; }
inline ll rs(ll x) { return x * 2 + 1; }
inline ll mid(ll l, ll r) { return (l + r) / 2; }
struct node
{
    ll sum, mls, mrs;
    ll lp, rp;
} tree[2000005];
void pushup(ll id, ll l, ll r)
{
    if (l >= r) return ;
    ll m = mid(l, r);
    tree[id].sum = tree[ls(id)].sum + tree[rs(id)].sum;
    if (tree[ls(id)].mls >= tree[rs(id)].mls - tree[ls(id)].sum)
        tree[id].mls = tree[ls(id)].mls, tree[id].lp = tree[ls(id)].lp;
    else
        tree[id].mls = tree[rs(id)].mls - tree[ls(id)].sum, tree[id].lp = tree[rs(id)].lp;
    if (tree[rs(id)].mrs >= tree[ls(id)].mrs - tree[rs(id)].sum)
        tree[id].mrs = tree[rs(id)].mrs, tree[id].rp = tree[rs(id)].rp;
    else
        tree[id].mrs = tree[ls(id)].mrs - tree[rs(id)].sum, tree[id].rp = tree[ls(id)].rp;
}
void build(ll id, ll l, ll r)
{
    if (l > r) return ;
    if (l == r)
    {
        tree[id].sum = a[l];
        tree[id].mls = a[l];
        tree[id].mrs = a[l];
        tree[id].lp = l;
        tree[id].rp = l;
        return ;
    }
    ll m = mid(l, r);
    build(ls(id), l, m);
    build(rs(id), m + 1, r);
    pushup(id, l, r);
}
/*

假了

*
ll queryR(ll id, ll l, ll r, ll ql, ll qr, ll b)
{
    //printf("@[%lld, %lld]. Q[%lld, %lld] WITH %lld\n", l, r, ql, qr, b);
    if (l > r) return 1e18;
    if (ql <= l && r <= qr)
    {
        //if (b >= tree[id].mls) return r + 1;
        if (b + sum[l - 1] - sum[ql - 1] >= tree[id].mls) return r + 1;
        else
        {
            //ll res = queryR(ls(id))
            return tree[id].lp;
        }
    }
    ll m = mid(l, r);
    if (qr <= m) return queryR(ls(id), l, m, ql, qr, b);
    if (ql >= m + 1) return queryR(rs(id), m + 1, r, ql, qr, b);
    ll res = queryR(ls(id), l, m, ql, qr, b);
    if (res != m + 1) return res;
    else return queryR(rs(id), m + 1, r, ql, qr, b);// + tree[ls(id)].sum);
}
ll queryL(ll id, ll l, ll r, ll ql, ll qr, ll b)
{
    if(t==39&&q==2)printf("@[%lld, %lld]. Q[%lld, %lld] WITH %lld\n", l, r, ql, qr, b);
    if (l > r) return -1e18;
    if (ql <= l && r <= qr)
    {
        //if (b >= tree[id].mrs) return l - 1;
        if(t==39&&q==2)printf("C %lld V %lld\n", b + sum[qr] - sum[r - 1], tree[id].mrs);
        if (b + sum[qr] - sum[r] >= tree[id].mrs) return l - 1;
        else return tree[id].rp;
    }
    ll m = mid(l, r);
    if (qr <= m) return queryL(ls(id), l, m, ql, qr, b);
    if (ql >= m + 1) return queryL(rs(id), m + 1, r, ql, qr, b);
    ll res = queryL(rs(id), m + 1, r, ql, qr, b);
    if (res != m) return res;
    else return queryL(ls(id), l, m, ql, qr, b);// + tree[rs(id)].sum);
}
int main()
{
    freopen("brave2.in", "r", stdin);
    //freopen("brave2.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while (t--)
    {
        scanf("%lld%lld", &n, &q);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++)
            scanf("%lld", &x[i]);
        a[0] = 1e18; x[0] = -1e18; a[n + 1] = 1e18; x[n + 1] = 1e18;
        build(1, 0, n + 1);
    ll T=39, Q=2;
    if (t==T)
    {
        printf("%lld %lld\n", n, q);
        for (int i = 1; i <= n; i++) printf("%lld ", a[i]); printf("\n");
        for (int i = 1; i <= n; i++) printf("%lld ", x[i]); printf("\n");
    }
        while (q--)
        {
            scanf("%lld%lld%lld", &b, &y, &rt);
            if (t==T) printf("%lld %lld %lld\n", b, y, rt);
            ll home = lower_bound(x, x + n + 2, y) - x, bord;
            ll lep = home - 1, rep = home;
            ll reason = 0;
    if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
            while (a[lep] <= b + sum[rep - 1] - sum[lep] || a[rep] <= b + sum[rep - 1] - sum[lep])
            {
                bord = upper_bound(x, x + n + 2, y + rt) - x - 1; bord = max(bord, home);
                ll nrep = queryR(1, 0, n + 1, home, bord, b + sum[home - 1] - sum[lep]);
    if(t==T&&q==Q)printf("TRIP %lld BUDGET %lld ARRIVE %lld\n", home, bord, nrep);

                if (rt < (x[nrep - 1] - y))
                {
                    rep = max(rep, bord);
                    break;
                }
                rep = max(rep, nrep);
                if (rep > n) break;
                rt -= (x[rep] - y) * 2;
                if (rt < 0) break;
    if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
                bord = lower_bound(x, x + n + 2, y - rt) - x; bord = min(bord, home - 1);
                ll nlep = queryL(1, 0, n + 1, bord, home - 1, b + sum[rep - 1] - sum[home - 1]);
    if(t==T&&q==Q)printf("TRIP %lld BUDGET %lld ARRIVE %lld\n", home - 1, bord, nlep);
                if (rt < (y - x[nlep + 1]))
                {
                    lep = min(lep, bord);
                    break;
                }
                lep = min(lep, nlep);
                if (lep < 1) break;
                rt -= (y - x[lep]) * 2;
                if (rt < 0) break;
    if(t==T&&q==Q)printf("STATE H%lld L%lld R%lld B%lld T%lld\n", home, lep, rep, b + sum[rep - 1] - sum[lep], rt);
            }
            if (t==T)printf("%lld \n", b + sum[rep - 1] - sum[lep]);
            //if (q == 1) return 0;
        }
        //if (t == 2) return 0;
        //printf("\n");
    }
    return 0;
}
//72 7 68 12 107 18

*/
