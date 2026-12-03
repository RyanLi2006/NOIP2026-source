#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define moon(x) return(x)


ll rd();
void rout(ll), out(ll);

constexpr int N = 5e5+5, dx = 1e9;

int c, t;
int n, q;
ll a[N], x[N];

ll prea1[N], sufa1[N];
namespace sub1_2{
    #define ac {out(b); putchar_unlocked(32); break;}
    void solve() {
        map<int, int> mp;
        set<int> st;
        for(int i=1; i<=n; ++i) mp[x[i]] = i, st.insert(x[i]);

        a[0] = a[n+1] = 2e9;
        while(q--) {
            ll b = rd();
            ll y = rd()+dx, r = rd();
            ll start = *st.lower_bound(y);
            if(y > x[n]||start - y > r) {out(b); putchar_unlocked(32);continue;}
            else r -= start - y;
            int rxb = mp[start];
            int lxb = rxb-1, nowxb = rxb, dire = 1;
            while(true) {
                if(a[nowxb] > b) dire = -dire;
                else {
                    b += a[nowxb];
                    if(dire == 1) rxb = nowxb + 1;
                    else lxb = nowxb - 1;
                }
                if(dire == 1) {
                    if(rxb>n || x[rxb] - x[nowxb] > r) ac
                    r-= x[rxb] - x[nowxb];
                    nowxb = rxb;
                }
                else {
                    if(lxb < 1 || x[nowxb] - x[lxb] > r) ac
                    r -= x[nowxb] - x[lxb];
                    nowxb = lxb;
                }
            }

        }
    }
}

ll prea[N], need[N];
namespace sub15_17 {
    void solve() {
        for(int i=1; i<=n; ++i) {
            need[i] = max(need[i-1], a[i] - prea[i-1]);
            prea[i] = prea[i-1] + a[i];
        }
        while(q--) {
            ll b= rd();
            ll y = rd()+dx, r = rd();
            ll pos = min(upper_bound(x+1, x+n+1, r+y) - x - 1, upper_bound(need+1, need+n+1, b) - need - 1);
            if(pos < 0) {out(b); putchar_unlocked(32); continue;}
            else {
                out(b+prea[pos]); putchar_unlocked(32); continue;
            }
        }
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = rd(), t = rd();
    while(t--) {
        n = rd(), q = rd();
        for(int i=1; i<=n; ++i) a[i] = rd();
        for(int i=1; i<=n; ++i) x[i] = rd()+dx;//坐标偏移量
        if(c <= 9) sub1_2::solve();
        else if(c >= 15 && c <= 17) sub15_17::solve();
        putchar_unlocked(10);
    }

    moon(0);
}



ll rd() {
    ll x=0, w=1;
    int c = getchar_unlocked();
    while(!isdigit(c)) {
        if(c == '-') w=-w;
        else if(c == EOF) return 0ll;
        c = getchar_unlocked();
    }
    while(isdigit(c)) {
        x = (x << 3) + (x << 1) + (c ^ 48);
        c = getchar_unlocked();
    }
    return x*w;
}

void rout(ll x) {
    if(x > 9) rout(x/10);
    putchar_unlocked(x%10 ^48);
}

void out(ll x) {
    if(x < 0) putchar_unlocked('-'), x=-x;
    rout(x);
}
