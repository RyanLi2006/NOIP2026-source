#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 1000000000000000018ll;
int c , t , n , q , a[500005] , x[500005] , b , y , r , tl , tr , fx , fp , ft , nl , nr , lm;
struct node
{
    int l , r , lp , rp , dis , sum , mx , mxf;
};
struct xds
{
    node tree[2000025];
    inline void build(int p , int l , int r)
    {
        tree[p].l = l;
        tree[p].r = r;
        if(l == r)
        {
            tree[p].lp = tree[p].rp = x[l];
            tree[p].sum = tree[p].mx = tree[p].mxf = a[l];
            tree[p].dis = 0;
            return;
        }
        int mid = (l + r) / 2;
        build(p * 2 , l , mid);
        build(p * 2 + 1 , mid + 1 , r);
        tree[p].lp = tree[p * 2].lp;
        tree[p].rp = tree[p * 2 + 1].rp;
        tree[p].dis = tree[p * 2].dis + tree[p * 2 + 1].dis + tree[p * 2 + 1].lp - tree[p * 2].rp;
        tree[p].sum = tree[p * 2].sum + tree[p * 2 + 1].sum;
        tree[p].mx = max(tree[p * 2].mx , tree[p * 2 + 1].mx - tree[p * 2].sum);
        tree[p].mxf = max(tree[p * 2 + 1].mxf , tree[p * 2].mxf - tree[p * 2 + 1].sum);
        return;
    }
    inline int qdis(int l , int r)
    {
        return x[r] - x[l];
    }
    inline int queryld(int p , int l , int r , int k)
    {
        if(tree[p].l == tree[p].r)
        {
            return tree[p].l;
        }
        int tmp = qdis(min(r , tree[p * 2].r) , r);
        if(tree[p * 2].r >= l && k >= tmp)
        {
            return queryld(p * 2 , l , min(r , tree[p * 2].r) , k - tmp);
        }
        if(tree[p * 2 + 1].l <= r)
        {
            return queryld(p * 2 + 1 , max(l , tree[p * 2 + 1].l) , r , k);
        }
        return l;
    }
    inline int queryrd(int p , int l , int r , int k)
    {
        if(tree[p].l == tree[p].r)
        {
            return tree[p].l;
        }
        int tmp = qdis(l , max(l , tree[p * 2 + 1].l));
        if(tree[p * 2 + 1].l <= r && k >= tmp)
        {
            return queryrd(p * 2 + 1 , max(l , tree[p * 2 + 1].l) , r , k - tmp);
        }
        if(tree[p * 2].r >= l)
        {
            return queryrd(p * 2 , l , min(tree[p * 2].r , r) , k);
        }
        return r;
    }
    inline int qsum(int p , int l , int r)
    {
        if(l > r)
        {
            return 0;
        }
        if(l <= tree[p].l && tree[p].r <= r)
        {
            return tree[p].sum;
        }
        int cnt = 0;
        if(tree[p * 2].r >= l)
        {
            cnt += qsum(p * 2 , l , r);
        }
        if(tree[p * 2 + 1].l <= r)
        {
            cnt += qsum(p * 2 + 1 , l , r);
        }
        return cnt;
    }
    inline int qmax(int p , int l , int r)
    {
        if(l > r)
        {
            return -inf;
        }
        if(l <= tree[p].l && tree[p].r <= r)
        {
            return tree[p].mx;
        }
        int cnt = -inf;
        if(tree[p * 2].r >= l)
        {
            cnt = max(cnt , qmax(p * 2 , max(l , tree[p * 2].l) , min(tree[p * 2].r , r)) - qsum(p , l , max(l , tree[p * 2].l) - 1));
        }
        if(tree[p * 2 + 1].l <= r)
        {
            cnt = max(cnt , qmax(p * 2 + 1 , max(l , tree[p * 2 + 1].l) , min(r , tree[p * 2 + 1].r)) - qsum(p , l , max(l , tree[p * 2 + 1].l) - 1));
        }
        return cnt;
    }
    inline int qmaxf(int p , int l , int r)
    {
        if(l > r)
        {
            return -inf;
        }
        if(l <= tree[p].l && tree[p].r <= r)
        {
            return tree[p].mxf;
        }
        int cnt = -inf;
        if(tree[p * 2].r >= l)
        {
            cnt = max(cnt , qmaxf(p * 2 , max(l , tree[p * 2].l) , min(tree[p * 2].r , r)) - qsum(p , tree[p * 2].r + 1 , r));
        }
        if(tree[p * 2 + 1].l <= r)
        {
            cnt = max(cnt , qmaxf(p * 2 + 1 , max(l , tree[p * 2 + 1].l) , min(r , tree[p * 2 + 1].r)) - qsum(p , tree[p * 2 + 1].r + 1 , r));
        }
        return cnt;
    }
    inline int querylm(int p , int l , int r , int k)
    {
        if(a[r] > k)
        {
            return r;
        }
        if(tree[p].l == tree[p].r)
        {
            return tree[p].l - 1;
        }
        int tmp = qmaxf(p , tree[p * 2].r , r);
        if(tree[p * 2].r >= l && k >= tmp)
        {
            return querylm(p * 2 , l , min(r , tree[p * 2].r) , k + qsum(1 , tree[p * 2].r + 1 , min(tree[p].r , r)));
        }
        if(tree[p * 2 + 1].l <= r)
        {
            return querylm(p * 2 + 1 , max(l , tree[p * 2 + 1].l) , r , k);
        }
        return l;
    }
    inline int queryrm(int p , int l , int r , int k)
    {
        if(a[l] > k)
        {
            return l;
        }
        if(tree[p].l == tree[p].r)
        {
            return tree[p].l + 1;
        }
        int tmp = qmax(p , l , tree[p * 2 + 1].l);
        if(tree[p * 2 + 1].l <= r && k >= tmp)
        {
            return queryrm(p * 2 + 1 , max(l , tree[p * 2 + 1].l) , r , k + qsum(1 , max(tree[p].l , l) , tree[p * 2 + 1].l - 1));
        }
        if(tree[p * 2].r >= l)
        {
            return queryrm(p * 2 , l , min(tree[p * 2].r , r) , k);
        }
        return r;
    }
}xds;
/*
build: 建树
qdis: l r 距离
qsum: l r ai 和
qmax: l -> r 需要最大力量
qmaxf: r -> l 需要最大力量
queryld: r -> l 最远 k
queryrd: l -> r 最远 k
querylm: r -> l 最大 k
queryrm: l -> r 最大 k
*/
signed main()
{
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> a[i];
        }
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> x[i];
        }
        x[0] = -inf;
        x[n + 1] = inf;
        xds.build(1 , 1 , n + 1);
        while(q--)
        {
            cin >> b >> y >> r;
            fx = 1;
            if(y > x[n])
            {
                cout << b << ' ';
                continue;
            }
            tr = upper_bound(x + 1 , x + n + 1 , y) - x;
            tl = tr - 1;
            r -= x[tr] - y;
            if(r < 0)
            {
                cout << b << ' ';
                continue;
            }
            lm = 0;
            while(1)
            {
                if(fx)
                {
                    if(tr > n)
                    {
                        break;
                    }
                    fp = xds.queryrm(1 , tr , n + 1 , b);
                    ft = xds.queryrd(1 , tr , n , r);
                    nr = min(fp - 1 , ft);
                    r -= x[nr + 1] - x[tr];
                    b += xds.qsum(1 , tr , nr);
                    if(tr > nr)
                    {
                        lm++;
                        if(lm >= 2)
                        {
                            break;
                        }
                    }
                    else
                    {
                        lm = 0;
                    }
                    if(nr == n)
                    {
                        break;
                    }
                    if(x[nr + 1] - x[nr] > r)
                    {
                        break;
                    }
                    tr = nr + 1;
                    fx = 0;
                    r -= x[nr + 1] - x[tl];
                    if(r < 0)
                    {
                        break;
                    }
                }
                else
                {
                    if(tl < 1)
                    {
                        break;
                    }
                    fp = xds.querylm(1 , 0 , tl , b);
                    ft = xds.queryld(1 , 1 , tl , r);
                    nl = max(fp + 1 , ft);
                    r -= x[tl] - x[nl - 1];
                    b += xds.qsum(1 , nl , tl);
                    if(tl < nl)
                    {
                        lm++;
                        if(lm >= 2)
                        {
                            break;
                        }
                    }
                    else
                    {
                        lm = 0;
                    }
                    if(nl == 1)
                    {
                        break;
                    }
                    tl = nl - 1;
                    fx = 1;
                    r -= x[tr] - x[nl - 1];
                    if(r < 0)
                    {
                        break;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
/*
1:17 写完了线段树，怎么这个做法这么难写
1:37 完整写完，上 300 行了，第一遍没过，写暴力
2:09 终于把暴力调对了，现在用暴力调正解
2:45 只剩下一个函数没调对了，调出来至少 88pts 胜利在望
3:55 过了全部大样例，但是常数有点大好像只有 76
*/