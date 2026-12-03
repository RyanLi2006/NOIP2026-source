#include <bits/stdc++.h>

namespace Solution {
    #define clear(a) memset(a,0,sizeof(a))
    constexpr int N = 5e5+5;
    constexpr long long inf = 0x7f7f7f7f7f7f7f7f;
    long long n, q, a[N], x[N];
    long long pre[N], sum[N];
    long long gets(int l, int r) { return sum[r] - sum[l-1]; }

    int id, L, R;
    void initiate(int l, int r) {
        for (int i = 1; i <= l; i++) pre[i] = a[i] - gets(i+1,l);
        for (int i = r; i <= n; i++) pre[i] = a[i] - gets(r,i-1);
        for (int i = l-1; i >= 1; i--) pre[i] = std::max(pre[i+1],pre[i]);
        for (int i = r+1; i <= n; i++) pre[i] = std::max(pre[i-1],pre[i]);
    }

    int findl(int lft, int rgt, int b) {
        int mid = 0, ans = rgt+1;
        while (lft <= rgt) {
            mid = (lft + rgt) >> 1;
            if (pre[mid] > b) lft = mid+1;
            else rgt = mid-1, ans = mid;
        }
        return ans;
    }

    long long tmp[N], tp[N];

    void Clear() {
        clear(a), clear(x), clear(pre), clear(sum), clear(tmp), clear(tp), id = L = R = n = q = 0;
    }

    void Solve15() {
        for (int i = 1; i <= n; i++) tmp[i] = a[i] - sum[i-1];
        tp[1] = tmp[1];
        for (int i = 2; i <= n; i++) tp[i] = std::max(tp[i-1],tmp[i]);
        for (long long hyl = 1, b, y, r; hyl <= q; hyl++) {
            scanf("%lld%lld%lld",&b,&y,&r);
            int endpos = std::lower_bound(x+1,x+n+1,y+r)-x;
            if (x[endpos] > y+r) endpos--;
            int able = std::upper_bound(tp+1,tp+n+1,b)-tp-1;
            long long ans = sum[std::min(endpos,able)] + b;
            printf("%lld%c",ans," \n"[hyl==q]);
        }
        Clear();
    }

    int move(int dx, long long b, long long r, long long y) {
        long long delta = 0;
        if (dx == 1) delta = gets(L+1,id-1);
        else delta = gets(id,R-1);
        if (dx == 1) {
            int nxt_R = std::lower_bound(pre+id,pre+n+1,b+delta)-pre-1;
            int end_R = std::lower_bound(x+1,x+n+1,y+r)-x;
            if (x[end_R] > y+r) end_R--;
            int new_R = std::min(nxt_R,end_R);
            return new_R + 1;
        } else {
            int nxt_L = findl(1,id-1,b+delta);
            int end_L = std::lower_bound(x+1,x+n+1,y-r)-x;
            if (x[end_L] != y-r) end_L++;
            int new_L = std::max(nxt_L,end_L);
            return new_L - 1;
        }
    }

    void Solve18() {
        for (long long hyl = 1, b, y, r; hyl <= q; hyl++) {
            scanf("%lld%lld%lld",&b,&y,&r);
            if (hyl == 1) {
                id = std::lower_bound(x+1,x+n+1,y)-x, L = id-1, R = id;
                initiate(L,R);
            }
            int dx = 1;
            while (1) {
                if (L == 0 && dx == -1) break;
                if (R == n+1 && dx == 1) break;
                if (r <= 0) break;
                int nxt = move(dx,b,r,y);
                if (dx == 1) r -= x[nxt] - y, y = x[nxt], R = nxt;
                else r -= y - x[nxt], y = x[nxt], L = nxt;
                dx = -dx;
            }
            printf("%lld%c",b+gets(L+1,R-1)," \n"[hyl==q]);
        }
        Clear();
    }

    void Solve(long long c) {
        scanf("%lld%lld",&n,&q);
        for (int i = 1; i <= n; i++) scanf("%lld",&a[i]);
        for (int i = 1; i <= n; i++) scanf("%lld",&x[i]);
        for (int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
        x[0] = -inf, x[n+1] = inf, sum[0] = 0;

        if (c >= 15 && c <= 17) { Solve15(); return; }
        if (c >= 18 && c <= 19) { Solve18(); return; }

        for (long long hyl = 1, b, y, r; hyl <= q; hyl++) {
            scanf("%lld%lld%lld",&b,&y,&r);
            id = std::lower_bound(x+1,x+n+1,y)-x, L = id-1, R = id;
            initiate(L,R);
            int dx = 1;
            while (1) {
                if (L == 0 && dx == -1) break;
                if (R == n+1 && dx == 1) break;
                if (r <= 0) break;
                int nxt = move(dx,b,r,y);
                if (dx == 1) r -= x[nxt] - y, y = x[nxt], R = nxt;
                else r -= y - x[nxt], y = x[nxt], L = nxt;
                dx = -dx;
            }
            printf("%lld%c",b+gets(L+1,R-1)," \n"[hyl==q]);
        }
        Clear();
    }
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c, t;
    scanf("%lld%lld",&c,&t);
    while (t--) Solution::Solve(c);
}