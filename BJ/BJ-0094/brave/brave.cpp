#include <bits/stdc++.h>
#define frw(i) freopen(i".in", "r", stdin); freopen(i".out", "w", stdout);
#define ll long long
using namespace std;
int c, t, n, q;
ll a[500005];
int x[500005];
int B;
struct blc
{
    vector<int> xs;
    vector<vector<ll>> f;
    vector<ll> sum;
    vector<ll> rsum;
    int l, r;
    int len;
    blc()
    {
        l = 0;
        r = 0;
        len = 0;
        sum.clear();
        rsum.clear();
        f.clear();
        xs.clear();
    }
    void init()
    {
        sum.clear();
        rsum.clear();
        xs.clear();
        f.clear();
        len = r - l + 1;
        sum.resize(len + 5);
        rsum.resize(len + 5);
        xs.resize(len + 5);
        f.resize(len + 5);
        for (int i = 1; i <= len; i ++)
        {
            xs[i] = x[l + i - 1];
            sum[i] = sum[i - 1] + a[l + i - 1];
        }
        for (int i = len; i >= 1; i --)
        {
            rsum[i] = rsum[i + 1] + a[l + i - 1]; 
        }
        for (int i = 1; i <= len; i ++)
        {
            f[i].resize(len + 2);
            f[i][i] = sum[i] - sum[i - 1];
            for (int j = i + 1; j <= len; j ++)
            {
                f[i][j] = max(f[i][j - 1], sum[j] - sum[j - 1] - (sum[j - 1] - sum[i - 1]));
            }
        }
        for (int i = 1; i <= len; i ++)
        {
            for (int j = i - 1; j >= 1; j --)
            {
                f[i][j] = max(f[i][j + 1], rsum[j] - rsum[j + 1] - (rsum[j + 1] - rsum[i + 1]));
            }
        }
    }
};
vector<blc> bls;
const int BB = 1e3;
void init()
{
    bls.clear();
    B = min(n, BB);
    for (int i = 1; i <= n; i += B)
    {
        int l = i, r = min(n, i + B - 1);
        if (l > r) break;
        blc nd;
        nd.l = l;
        nd.r = r;
        nd.init();
        bls.push_back(nd);
    }
}
int main()
{
    frw("brave")
    scanf("%d%d", &c, &t);
    while (t --)
    {
        // cerr << "\n\nnew\n";
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i ++) scanf("%lld", a + i);
        for (int i = 1; i <= n; i ++) scanf("%d", x + i);
        init();
        // cerr << "sz:" << bls.size() << "\n";
        while (q --)
        {
            // cerr << "\nok0\n";

            ll b, r;
            int y;
            scanf("%lld%d%lld", &b, &y, &r);
            if (y > x[n])
            {
                printf("%lld ", b);
                continue;
            }
            // cerr << "ok1\n";

            int ind = lower_bound(x + 1, x + n + 1, y) - x - 1;
            // cerr << ind << ": ind\n";
            int bc = ind / B;
            int st = ind % B + 1;
            r -= bls[bc].xs[st] - y;
            y = bls[bc].xs[st];
            int llbc = -1, lrbc = bc, llrs = -1, lrls = st - 1;
            int dir = 0;
            if (lrls < 1)
            {
                lrbc --;
                lrls = B;
            }
            if (r < 0)
            {
                printf("%lld ", b);
                continue;
            }
            else
            {
                if (bls[bc].sum[st] - bls[bc].sum[st - 1] > b)
                {
                    dir = 1;
                    llbc = bc;
                    llrs = st;
                    // cerr << "tri\n";
                    if (lrbc < 0)
                    {
                        printf("%lld ", b);
                        continue;
                    }
                    dir = 1;
                    r -= bls[bc].xs[st] - bls[lrbc].xs[lrls];
                    if (r < 0)
                    {
                        printf("%lld ", b);
                        continue;
                    }
                    bc = lrbc;
                    st = lrls;
                    y = bls[lrbc].xs[lrls];
                }
            }
            // printf("||");
            bool fi = 1;
            while (1)
            {
                // fprintf(stderr, "%d * B + %d: %d\n", bc, st, dir);
                if (dir == 0)
                {
                    int ls = st;
                    int res = ls;
                    int rs = bls[bc].len;
                    // cerr << ls << " " << rs << " lsrs\n";
                    while (ls <= rs)
                    {
                        int mid = (ls + rs) >> 1;
                        if (bls[bc].xs[mid] - y <= r)
                        {
                            res = mid;
                            ls = mid + 1;
                        }
                        else
                        {
                            rs = mid - 1;
                        }
                    }
                    // cerr << res << " res\n";
                    int mst = rs;
                    ls = st;
                    rs = res;
                    res = ls - 1;
                    while (ls <= rs)
                    {
                        int mid = (ls + rs) >> 1;
                        if (bls[bc].f[st][mid] <= b)
                        {
                            res = mid;
                            ls = mid + 1;
                        }
                        else
                        {
                            rs = mid - 1;
                        }
                    }
                    // cerr << ls << " " << rs << " lsrs2\n";

                    if (res < st)
                    {
                        break;
                    }
                    // cerr << res << "res2\n";
                    // fi = 1;
                    b += bls[bc].sum[res] - bls[bc].sum[st - 1];
                    r -= bls[bc].xs[res] - bls[bc].xs[st];
                    if (res == bls[bc].len)
                    {
                        if (bc == bls.size() - 1)
                        {
                            break;
                        }
                        else
                        {
                            if (bls[bc + 1].xs[1] - bls[bc].xs[bls[bc].len] > r)
                            {
                                break;
                            }
                            else
                            {
                                if (bls[bc + 1].sum[1] > b)
                                {
                                    r -= bls[bc + 1].xs[1] - bls[bc].xs[res];
                                    llbc = bc + 1;
                                    llrs = 1;
                                    if (lrbc < 0) break;
                                    dir = 1;
                                    r -= bls[bc + 1].xs[1] - bls[lrbc].xs[lrls];
                                    if (r < 0) break;
                                    bc = lrbc;
                                    st = lrls;
                                    y = bls[lrbc].xs[lrls];
                                    continue;
                                }
                                r -= bls[bc + 1].xs[1] - bls[bc].xs[bls[bc].len];
                                st = 1;
                                y = bls[bc + 1].xs[1];
                                bc ++;
                            }
                        }
                    }
                    else
                    {
                        if (res + 1 > mst) break;
                        r -= bls[bc].xs[res + 1] - bls[bc].xs[res];
                        if (r < 0) break;
                        llbc = bc;
                        llrs = res + 1;
                        if (lrbc < 0) break;
                        dir = 1;
                        r -= bls[bc].xs[res + 1] - bls[lrbc].xs[lrls];
                        if (r < 0) break;
                        bc = lrbc;
                        st = lrls;
                        y = bls[lrbc].xs[lrls];
                    }
                }
                else
                {
                    int ls = 1;
                    int rs = st;
                    int res = rs;
                    while (ls <= rs)
                    {
                        int mid = (ls + rs) >> 1;
                        if (y - bls[bc].xs[mid] <= r)
                        {
                            res = mid;
                            rs = mid - 1;
                        }
                        else
                        {
                            ls = mid + 1;
                        }
                    }
                    // cerr << ls << " " << rs << " lsrs0\n";
                    // cerr << res << " res d2 0\n";

                    int mst = ls;
                    ls = res;
                    rs = st;
                    res = rs + 1;
                    while (ls <= rs)
                    {
                        int mid = (ls + rs) >> 1;
                        if (bls[bc].f[st][mid] <= b)
                        {
                            res = mid;
                            rs = mid - 1;
                        }
                        else
                        {
                            ls = mid + 1;
                        }
                    }
                    // cerr << ls << " " << rs << " lsrs\n";

                    // cerr << res << " res d2\n";
                    if (res > st)
                    {
                        break;
                    }
                    b += bls[bc].rsum[res] - bls[bc].rsum[st + 1];
                    assert(bls[bc].rsum[res] - bls[bc].rsum[st + 1] >= 0);
                    r -= bls[bc].xs[st] - bls[bc].xs[res];
                    // cerr << "ok d2\n";

                    if (res == 1)
                    {
                        if (bc == 0)
                        {
                            break;
                        }
                        else
                        {
                            if (bls[bc].xs[1] - bls[bc - 1].xs[bls[bc].len] > r)
                            {
                                break;
                            }
                            else
                            {
                                if (bls[bc - 1].rsum[bls[bc].len] > b)
                                {
                                    r -= bls[bc].xs[1] - bls[bc - 1].xs[bls[bc].len];
                                    lrbc = bc - 1;
                                    lrls = bls[bc].len;
                                    dir = 0;
                                    r -= bls[llbc].xs[llrs] - bls[bc - 1].xs[lrls];
                                    if (r < 0) break;
                                    bc = llbc;
                                    st = llrs;
                                    y = bls[llbc].xs[llrs];
                                    continue;
                                }
                                r -= bls[bc].xs[1] - bls[bc - 1].xs[bls[bc].len];
                                st = bls[bc - 1].len;
                                y = bls[bc - 1].xs[bls[bc - 1].len];
                                bc --;
                            }
                        }
                    }
                    else
                    {
                        if (res - 1 < mst) break;
                        r -= bls[bc].xs[res] - bls[bc].xs[res - 1];
                        if (r < 0) break;
                        lrbc = bc;
                        lrls = res - 1;
                        dir = 0;
                        r -= bls[llbc].xs[llrs] - bls[bc].xs[res - 1];
                        if (r < 0) break;
                        bc = llbc;
                        st = llrs;
                        y = bls[llbc].xs[llrs];
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}