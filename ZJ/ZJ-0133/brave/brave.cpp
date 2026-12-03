#include <bits/stdc++.h>
using namespace std;

#define int long long 

constexpr int maxn = 5e5 + 100;
constexpr int INF = 1e18;

int a[maxn];
int x[maxn];

int pos[maxn];
int attack[maxn];

int diff_a[maxn];
int remain_time[maxn];

int now_L[maxn];
int now_R[maxn]; 

#define ls (p << 1)
#define rs (p << 1 | 1)
#define mid (l + ((r - l) >> 1))

struct SegmentTree 
{
    int add[maxn << 2];
    int mx[maxn << 2];

    void build(int p, int l, int r)
    {
        add[p] = 0;

        if(l == r)
        {
            mx[p] = diff_a[l];
            return ;
        }

        build(ls, l, mid);
        build(rs, mid+1, r);

        push_up(p);
    }

    void push_up(int p)
    {
        mx[p] = max(mx[ls], mx[rs]);
    }

    void update_lazy(int p, int l, int r, int k)
    {
        mx[p] += k;
        add[p] += k;
    }

    void push_down(int p, int l, int r)
    {
        if(add[p] != 0)
        {
            update_lazy(ls, l, mid, add[p]);
            update_lazy(rs, mid+1, r, add[p]);
            add[p] = 0;
        }
    }

    void update(int p, int l, int r, int x, int y, int k)
    {
        if(l > r) return ;

        if(x <= l && r <= y)
        {
            update_lazy(p, l, r, k);
            return ;
        }

        push_down(p, l, r);

        if(x <= mid) update(ls, l, mid, x, y, k);
        if(y > mid) update(rs, mid+1, r, x, y, k);

        push_up(p);
    }

    void update_change(int p, int l, int r, int x, int v)
    {
        if(l == r)
        {
            mx[p] = v;
            return ;
        }

        push_down(p, l, r);

        if(x <= mid) update_change(ls, l, mid, x, v);
        else         update_change(rs, mid+1, r, x, v);

        push_up(p);
    }

    int find_mx(int p, int l, int r, int M)
    {
        if(l == r)
        {
            if(mx[p] > M) return l;
            return INF;
        }

        push_down(p, l, r);

        if(mx[ls] > M) return find_mx(ls, l, mid, M);
        if(mx[rs] > M) return find_mx(rs, mid+1, r, M);

        return INF;
    }

    int find_mx2(int p, int l, int r, int M)
    {
        if(l == r)
        {
            if(mx[p] > M) return l;
            return -INF;
        }

        push_down(p, l, r);

        if(mx[rs] > M) return find_mx2(rs, mid+1, r, M);
        if(mx[ls] > M) return find_mx2(ls, l, mid, M);

        return -INF;
    }
};

SegmentTree seg;

#undef ls
#undef rs
#undef mid 

struct Fenwick 
{
    int tree[maxn];

    int n;

    void init(int N) 
    { 
        n = N;
        for(int i = 1; i <= n; ++i)
        {
            tree[i] = 0;
        }
    }

    int lowbit(int x) { return x & (-x); }
    void update(int x, int k)
    {
        for(int now = x; now <= n; now += lowbit(now))
        {
            tree[now] += k;
        }
    }
    int query(int x)
    {
        x = min(x, n);
        int ans = 0;
        for(int now = x; now > 0; now -= lowbit(now))
        {
            ans += tree[now];
        }
        return ans;
    }
};

Fenwick tree;

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    scanf("%lld%lld", &c, &t);

    while(t--)
    {
        int n, q;
        scanf("%lld%lld", &n, &q);

        tree.init(n);

        a[0] = 0, a[n+1] = 0;

        for(int i = 1; i <= n; ++i)
        {
            scanf("%lld", &a[i]);
            tree.update(i, a[i]);
        }

        for(int i = 1; i <= n; ++i)
        {
            scanf("%lld", &x[i]);
        }

        int active_cnt = 0;

        for(int i = 1; i <= q; ++i)
        {
            scanf("%lld%lld%lld", &attack[i], &pos[i], &remain_time[i]);
            if(remain_time[i] > 0) ++active_cnt;

            now_R[i] = lower_bound(x + 1, x + 1 + n, pos[i]) - x;
            now_L[i] = now_R[i] - 1;
        }

        int dir = 0; // 0 right 1 left

        while(active_cnt > 0)
        {
            vector<pair<int, int>> brave;

            for(int i = 1; i <= q; ++i)
            {
                if(remain_time[i] > 0)
                {
                    if(attack[i] < a[now_R[i]] && attack[i] < a[now_L[i]])
                    {
                        --active_cnt;
                        remain_time[i] = 0;
                    }
                    else
                    {
                        if(dir == 0)
                        {
                            if(now_R[i] == n + 1 || x[now_R[i]] - pos[i] > remain_time[i])
                            {
                                --active_cnt;
                                remain_time[i] = 0;
                            }
                            else
                            {
                                remain_time[i] -= x[now_R[i]] - pos[i];
                                pos[i] = x[now_R[i]];
                                brave.emplace_back(x[now_R[i]], i);
                            }
                        }
                        else
                        {
                            if(now_L[i] == 0 || pos[i] - x[now_L[i]] > remain_time[i])
                            {
                                --active_cnt;
                                remain_time[i] = 0;
                            }
                            else
                            {
                                remain_time[i] -= pos[i] - x[now_L[i]];
                                pos[i] = x[now_L[i]];
                                brave.emplace_back(-x[now_L[i]], i);
                            }
                        }
                    }
                }
            }

            sort(brave.begin(), brave.end());

            if(dir == 0)
            {
                int presum = 0;
                for(int i = 1; i <= n; ++i)
                {
                    diff_a[i] = a[i];
                    diff_a[i] -= presum;
                    presum += a[i];
                }

                seg.build(1, 1, n);

                int ptr = 0;

                for(auto [_Pos, idx] : brave)
                {
                    while(ptr < n && x[ptr + 1] < pos[idx])
                    {
                        ++ptr;
                        seg.update(1, 1, n, ptr + 1, n, a[ptr]);
                        seg.update_change(1, 1, n, ptr, -INF);
                    }
                    int Right = seg.find_mx(1, 1, n, attack[idx]);
                    int Time_reach_R = upper_bound(x + 1, x + 1 + n, pos[idx] + remain_time[idx]) - x - 1;
                    if(Time_reach_R < Right)
                    {
                        attack[idx] += tree.query(Time_reach_R) - tree.query(now_R[idx] - 1);
                        --active_cnt;
                        remain_time[idx] = 0;
                    }
                    else
                    {
                        attack[idx] += tree.query(Right - 1) - tree.query(now_R[idx] - 1);
                        now_R[idx] = Right;
                        remain_time[idx] -= x[Right] - pos[idx];
                        pos[idx] = x[Right];
                        if(remain_time[idx] == 0) --active_cnt;
                    }
                }
            }
            else
            {
                int presum = 0;
                for(int i = n; i >= 1; --i)
                {
                    diff_a[i] = a[i];
                    diff_a[i] -= presum;
                    presum += a[i];
                }

                seg.build(1, 1, n);

                int ptr = n + 1;

                for(auto [_Pos, idx] : brave)
                {
                    while(ptr > 1 && x[ptr - 1] > pos[idx])
                    {
                        --ptr;
                        seg.update(1, 1, n, 1, ptr - 1, a[ptr]);
                        seg.update_change(1, 1, n, ptr, -INF);
                    }
                    int Left = seg.find_mx2(1, 1, n, attack[idx]);
                    int Time_reach_L = lower_bound(x + 1, x + 1 + n, pos[idx] - remain_time[idx]) - x;
                    if(Left < Time_reach_L)
                    {
                        attack[idx] += tree.query(now_L[idx]) - tree.query(Time_reach_L - 1);
                        --active_cnt;
                        remain_time[idx] = 0;
                    }
                    else
                    {
                        attack[idx] += tree.query(now_L[idx]) - tree.query(Left);
                        now_L[idx] = Left;
                        remain_time[idx] -= pos[idx] - x[Left];
                        pos[idx] = x[Left];
                        if(remain_time[idx] == 0) --active_cnt;
                    }
                }
            }

            dir ^= 1;
        }

        for(int i = 1; i <= q; ++i)
        {
            printf("%lld ", attack[i]);
        }
        putchar('\n');
    }
}