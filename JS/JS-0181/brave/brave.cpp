#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e5 + 10;
int read() {
    char c;
    int ans = 0;
    c = getchar();
    bool flag = false;
    if(c == '-') {
        flag = true;
        c = getchar();
    }
    while('0' <= c && c <= '9') {
        ans = ans * 10 + c - '0';
        c = getchar();
    }
    return (flag == false ? ans : -1 * ans);
}
void write(int x) {
    if(x < 0) {
        putchar('-');
        x = -x;
    }
    int cnt[30],cur = 0;
    while(x) {
        cnt[++cur] = x % 10;
        x /= 10;
    }
    for(int i = cur;i >= 1;i--) {
        putchar(cnt[i]+'0');
    }
}
struct SegTreeNode {
    int sum,lneed,rneed;
    SegTreeNode operator + (const SegTreeNode &rhs) const {
        return {sum + rhs.sum,max(lneed,rhs.lneed-sum),max(rhs.rneed,rneed-rhs.sum)};
    }
};
struct SegmentTree {
    int sz = 1,chd[MAXN*2][2],lb[MAXN*2],rb[MAXN*2];
    SegTreeNode tr[MAXN*2];
    #define lc(u) chd[u][0]
    #define rc(u) chd[u][1]
    inline void push_up(int u) {
        if(u <= 0 || lc(u) <= 0 || rc(u) <= 0) return;
        tr[u] = tr[lc(u)] + tr[rc(u)];
    }
    inline void build(int u,int l,int r,long long arr[]) {
        lb[u] = l,rb[u] = r;
        if(l == r) {
            tr[u] = {arr[l],arr[l],arr[l]};
            return;
        }
        int mid = (l + r) >> 1;
        build(lc(u) = ++sz,l,mid,arr);
        build(rc(u) = ++sz,mid+1,r,arr);
        push_up(u);
    }
    SegTreeNode query(int u,int l,int r) {
        if(u <= 0 || l > r || lb[u] > r || rb[u] < l) return {0ll,0ll,0ll};
        if(l <= lb[u] && rb[u] <= r) return tr[u];
        return query(lc(u),l,r) + query(rc(u),l,r);
    }
} seg;
int c,T,n,q;
int arr[MAXN],pos[MAXN],spc[MAXN],cnt[MAXN];
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c = read(),T = read();
    if(c == 15 || c == 16 || c == 17) {
        while(T--) {
            n = read(),q = read();
            for(int i = 1;i <= n;i++) {
                arr[i] = read();
            }
            for(int i = 1;i <= n;i++) {
                pos[i] = read();
            }
            int sum = 0;
            for(int i = 1;i <= n;i++) {
                spc[i] = max(spc[i-1],arr[i]-sum);
                sum += arr[i];
                cnt[i] = sum;
            }
            while(q--) {
                int b,y,t; b = read(),y = read(),t = read();
                int l = 0,r = n + 1;
                while(l + 1 < r) {
                    int mid = (l + r) >> 1;
                    if(spc[mid] <= b && y + t >= pos[mid]) {
                        l = mid;
                    }
                    else {
                        r = mid;
                    }
                }
                printf("%lld ",b+cnt[l]);
            }
        }
        return 0;
    }
    while(T--) {
        n = read(),q = read();
        for(int i = 1;i <= n;i++) {
            arr[i] = read();
        }
        for(int i = 1;i <= n;i++) {
            pos[i] = read();
        }
        pos[0] = -1e17 - 10;
        pos[n+1] = 1e17 + 10;
        seg.sz = 1;
        seg.build(1,1,n,arr);
        while(q--) {
            int b,y,t; b = read(),y = read(),t = read();
            int dir = 1;
            int l = 0,r = n + 1;
            while(l + 1 < r) {
                int mid = (l + r) >> 1;
                if(pos[mid] <= y) {
                    l = mid;
                }
                else {
                    r = mid;
                }
            }
            if(pos[l+1] - y > t) {
                write(b);
                putchar(' ');
                //printf("%lld ",b);
                continue;
            }
            int winl = l + 1,winr = l;
            if(l == n) {
                write(b);
                putchar(' ');
                //printf("%lld ",b);
                continue;
            }
            bool fir = true,flag = true;
            while(t && flag) {
                if(dir == 1) {
                    int bg = winr + 1;
                    l = bg - 1,r = n + 1;
                    while(l + 1 < r) {
                        int mid = (l + r) >> 1;
                        if(seg.query(1,bg,mid).lneed <= b && y + t >= pos[mid]) {
                            l = mid;
                        }
                        else {
                            r = mid;
                        }
                    }
                    int ed = l;
                    if(winr == ed && !fir) {
                        flag = false;
                        break;
                    }
                    b += seg.query(1,winr+1,ed).sum;
                    fir = false;
                    winr = ed;
                    t -= pos[ed+1] - y;
                    y = pos[ed+1];
                    if(winr == n) {
                        flag = false;
                        break;
                    }
                    dir = -1;
                }
                else {
                    int ed = winl - 1;
                    l = 0,r = ed + 1;
                    while(l + 1 < r) {
                        int mid = (l + r) >> 1;
                        if(seg.query(1,mid,ed).rneed > b || y - t > pos[mid]) {
                            l = mid;
                        }
                        else {
                            r = mid;
                        }
                    }
                    int bg = l + 1;
                    if(winl == bg) {
                        flag = false;
                        break;
                    }
                    b += seg.query(1,bg,winl-1).sum;
                    winl = bg;
                    t -= y - pos[bg-1];
                    y = pos[bg-1];
                    if(winl == 1) {
                        flag = false;
                        break;
                    }
                    dir = 1;
                }
            }
            write(b);
            putchar(' ');
            //printf("%lld ",b);
        }
        putchar('\n');
    }
    return 0;
}
