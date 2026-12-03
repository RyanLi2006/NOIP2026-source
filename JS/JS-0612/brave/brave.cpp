#include <iostream>
#include <vector>
#include <algorithm>

using ll=long long;

constexpr int maxn=5e5+10, inf=0x3f3f3f3f;

struct node {
    int left, right;
    ll ans;
} segt[maxn<<2], sset[maxn<<2];

ll attack_by_order[maxn], val[maxn], pos[maxn], satk[maxn];

void build(int left, int right, int u) {
    segt[u]={left, right, 0};
    sset[u]={left, right, 0};
    if(left==right) {
        segt[u].ans=val[left]-satk[left-1];
        sset[u].ans=val[left]+satk[left];
        return;
    }
    int mid=(left+right)>>1;
    build(left, mid, u<<1);
    build(mid+1, right, u<<1|1);
    segt[u].ans=std::max(segt[u<<1].ans, segt[u<<1|1].ans);
    sset[u].ans=std::max(sset[u<<1].ans, sset[u<<1|1].ans);
}

int query(int left, int right, int u, ll v) { // leftest p, val[p] > v
    node& n=segt[u];
    if(n.ans <= v) return inf;
    if(n.left > right || left > n.right) return inf;
    if(left <= n.left && n.right <= right) {
        if(n.left==n.right) return n.left;
        int a=query(left, right, u<<1, v);
        if(a != inf) return a;
        return query(left, right, u<<1|1, v);
    }
    int a=query(left, right, u<<1, v);
    if(a != inf) return a;
    return query(left, right, u<<1|1, v);
}

int qqery(int left, int right, int u, ll v) { // rightest p, val[p] > v
    node &n=sset[u];
    if(n.ans <= v) return inf;
    if(n.left > right || left > n.right) return inf;
    if(left <= n.left && n.right <= right) {
        if(n.left==n.right) return n.left;
        int a=qqery(left, right, u<<1|1, v);
        if(a != inf) return a;
        return qqery(left, right, u<<1, v);
    }
    int a=qqery(left, right, u<<1|1, v);
    if(a != inf) return a;
    return qqery(left, right, u<<1, v);
}

int n;

#define dbg(v) //std::cerr << #v "=" << v << '\n';

inline __attribute__((always_inline))
ll ask(int p, ll t, ll r, ll wh) {
    int left=p, right=p+1, dir=1, lll=-1, rrr=-1;
    ll ans=t;
    //dbg(p)
    //dbg(ans)
    while(true) {
        int nxt;
        if(dir==1) {
            if(right > n) return ans;
            int nxt=query(right, n, 1, ans-satk[right-1]);
            nxt=std::min(nxt, n+1);
            if(pos[nxt]-wh > r) {
                //dbg(true)
                nxt=std::upper_bound(pos+right, pos+1+n, r+wh)-pos;
                if(nxt==right) return ans;
                --nxt;
                return ans+satk[nxt]-satk[right-1];
            }
            if(pos[nxt]-wh == r) return ans+satk[nxt-1]-satk[right-1];
            ans += satk[nxt-1]-satk[right-1];
            // dbg(ans)
            // dbg(nxt)
            if(nxt==rrr) return ans;
            rrr=nxt;
            right=nxt;
            r -= pos[right]-wh;
            wh=pos[right];
        }else{
            if(left < 1) return ans;
            dbg(ans+satk[left])
            int nxt=qqery(1, left, 1, ans+satk[left]);
            dbg(nxt)
            if(nxt==inf) nxt=0;
            if(wh-pos[nxt] > r) {
                nxt=std::lower_bound(pos+1, pos+left+1, wh-r)-pos-1;
                if(nxt==left) return ans;
                ++nxt;
                return ans+satk[left]-satk[nxt-1];
            }
            if(wh-pos[nxt]==r) return ans+satk[left]-satk[nxt];
            ans += satk[left]-satk[nxt];
            if(nxt==lll) return ans;
            lll=nxt;
            left=nxt;
            r -= wh-pos[left];
            wh=pos[left];
        }
        dir ^= 1;
    }
    return ans;
}

int rrd() {
    int res=0;
    char ch=getchar_unlocked();
    while(ch > '9' || ch < '0') ch=getchar_unlocked();
    while(ch >= '0' && ch <= '9') {
        res=(res<<1)+(res<<3)+(ch^'0');
        ch=getchar_unlocked();
    }
    return res;
}

int rd() {
    int res=0, fl=1;
    char ch=getchar_unlocked();
    while(ch > '9' || ch < '0') {
        if(ch=='-') fl=-1;
        ch=getchar_unlocked();
    }
    while(ch >= '0' && ch <= '9') {
        res=(res<<1)+(res<<3)+(ch^'0');
        ch=getchar_unlocked();
    }
    return res*fl;
}

void solve() {
    int q; std::cin >> n >> q;
    for(int i=1; i<=n; i++) {
        std::cin >> satk[i];
        val[i]=satk[i];
        satk[i] += satk[i-1];
    }
    build(1, n, 1);
    for(int i=1; i<=n; i++) std::cin >> pos[i];
    pos[n+1]=1e18;
    for(ll b, y, r; q--; ) {
        std::cin >> b >> y >> r;
        std::cout << ask(std::upper_bound(pos+1, pos+n+1, y)-pos-1, b, r, y) << ' ';
    }
    std::cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t; std::cin >> c >> t;
    pos[0]=-1e18;
    while(t--) {
        solve();
    }
}
