#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using ll=long long;
constexpr ll mod=1e9+7;
ll p, as;
int n;

std::set<std::vector<int>> S;

short a[8], ans[8];

ll pw(ll a, ll p) {
    ll ans=1;
    while(p) {
        if(p&1) (ans *= a)%=mod;
        (a *= a) %= mod;
        p >>= 1;
    }
    return ans;
}

struct area {
    int l, r, v;
    bool operator< (const area& rhs) const {
        if(l != rhs.l) return l < rhs.l;
        return r > rhs.r;
    }
};

short cur[8];

bool check(int l, int r) {
    if(r <= l) return true;
    std::vector<area> s;
    s.reserve(r-l+1);
    for(int i=l; i<=r; i++) s.push_back({std::min<int>(i, ans[i]), std::max<int>(i, ans[i]), ans[i]});
    std::sort(s.begin(), s.end());
    do {
        for(int i=l; i<=r; i++) cur[i]=a[i];
        for(area A : s) {
            for(int j=A.l; j<=A.r; j++) cur[j]=A.v;
        }
        bool flag=true;
        for(int i=l; i<=r; i++) {
            if(cur[i] != ans[i]) flag=false;
        }
        if(flag) return true;
    } while(std::next_permutation(s.begin(), s.end()));
    return false;
}

short mx[8], mi[8];

bool ck(int l, int r) {
    if(l > r) return true;
    bool res=true;
    for(int p=l; p<=r; p++)
        if(ans[p]==a[p] && mx[p-1] < p && mi[p+1] > p) return check(l, p-1)&&ck(p+1, r);
    return check(l, r);
}

void dfs(int step) {
    if(step > n) {
        for(int i=1; i<=n; i++) if(ans[i] != a[i]) mx[i]=std::max(ans[i], mx[i-1]); else mx[i]=mx[i-1];
        mi[n+1]=1000;
        for(int j=n; j>=1; --j) if(ans[j] != a[j]) mi[j]=std::min(ans[j], mi[j+1]); else mi[j]=mi[j+1];
        if(ck(1, n)) {
            std::vector<int> v;
            ll d=0, s=0;
            for(int i=1; i<=n; i++) s += ans[i];//, v.push_back(ans[i]);
            d=pw(p, s);
            as += d;
            as %= mod;
            // S.insert(v);
        }
        return;
    }
    for(int i=(a[step]!=0); i<=n; i++) {
        ans[step]=i;
        dfs(step+1);
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t; std::cin >> c >> t;
    while(t--) {
        std::cin >> n >> p;
        for(int i=1; i<=n; i++) std::cin >> a[i], ans[i]=0;
        as=0;
        dfs(1);
        std::cout << as << '\n';
        // for(const std::vector<int>& v : S) {
            // for(int u : v) std::cout << u << ' ';
            // std::cout << '\n';
        // }
    }
}
