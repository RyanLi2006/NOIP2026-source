#include <bits/stdc++.h>

const int N(500000);

int c;

int n, q;

int a[N+5], x[N+5], y[N+5];

long long b[N+5], r[N+5];

long long pa[N+5], sum[N+5];

struct List {
    std::vector<int> lp, rp;

    List() {
        lp=std::vector<int>(n+2, 0);
        rp=std::vector<int>(n+2, 0);
        for(int i(1); i<=n; i++) lp[i]=i-1, rp[i]=i+1;
    }

    void erase(int ptr) {
        int pre(lp[ptr]), nxt(rp[ptr]);
        rp[pre]=nxt;
        lp[nxt]=pre;
    }
};

void solve1() {
    for(int i(1); i<=q; i++) {
        if(y[i]>x[n]) {
            std::cout<<b[i]<<" \n"[i==q]; continue;
        }
        List list=List();
        int cur(0);
        for(int j(1); j<=n; j++) {
            if(x[j]>y[i] && !cur) cur=j;
        }
        long long t, h(b[i]);
        bool dir(1);
        t=x[cur]-y[i];
        while(t<=r[i]) {
            // std::cerr<<x[cur]<<" ";
            if(h>=a[cur]) h+=a[cur];
            else dir^=1;
            int loc;
            if(dir) {
                if(list.rp[cur]==n+1) break;
                else loc=list.rp[cur];
            } else {
                if(list.lp[cur]==0) break;
                else loc=list.lp[cur];
            }
            t+=std::abs(x[loc]-x[cur]);
            if(h>=a[cur]) {
                list.erase(cur);
                cur=loc;
            } else {
                cur=loc;
                if(h<a[loc]) break;
            }
        }
        std::cout<<h<<" \n"[i==q];
    }
}

void solve2() {
    for(int i(1); i<=q; i++) {
        if(y[i]>x[n]) {
            std::cout<<b[i]<<" \n"[i==q]; continue;
        }
        int curloc(std::lower_bound(x+1, x+n+1, y[i])-x);
        std::set<int> list;
        for(int j(std::max(1, curloc-30)); j<=std::min(curloc+30, n); j++) list.insert(j);
        auto cur(list.lower_bound(curloc));
        long long t, h(b[i]);
        bool dir(1);
        t=x[curloc]-y[i];
        while(t<=r[i]) {
            // std::cerr<<x[cur]<<" ";
            if(h>=a[*cur]) h+=a[*cur];
            else dir^=1;
            int loc;
            if(dir) {
                if(std::next(cur)==list.end()) break;
                else loc=*std::next(cur);
            } else {
                if(cur==list.begin()) break;
                else loc=*std::prev(cur);
            }
            t+=std::abs(x[loc]-x[*cur]);
            if(h>=a[*cur]) {
                list.erase(cur);
                cur=list.lower_bound(loc);
            } else {
                cur=list.lower_bound(loc);
                if(h<a[*cur]) break;
            }
        }
        if(t>=r[i] || h<a[*cur]) {
            std::cout<<h<<" \n"[i==q]; continue;
        }
        if(dir) {
            int j(std::upper_bound(x+1, x+n+1, x[*cur]+r[i]-t)-x-1);
            std::cout<<h+sum[j]-sum[*cur]<<" \n"[i==q];
        } else {
            int j(std::lower_bound(x+1, x+n+1, x[*cur]-r[i]+t)-x);
            std::cout<<h+sum[*cur-1]-sum[j-1]<<" \n"[i==q];
        }
    }
}

void solve3() {
    for(int i(1); i<=q; i++) {
        int j1(std::upper_bound(pa+1, pa+n+1, b[i])-pa-1);
        int j2(std::upper_bound(x+1, x+n+1, y[i]+r[i])-x-1);
        std::cout<<b[i]+sum[std::min(j1, j2)]<<" \n"[i==q];
    }
}

void solve() {
    std::cin>>n>>q;
    for(int i(1); i<=n; i++) std::cin>>a[i];
    for(int i(1); i<=n; i++) std::cin>>x[i];
    for(int i(1); i<=q; i++) std::cin>>b[i]>>y[i]>>r[i];
    for(int i(1); i<=n; i++) {
        pa[i]=a[i]-sum[i-1];
        sum[i]=a[i]+sum[i-1];
        pa[i]=std::max(pa[i], pa[i-1]);
    }
    if(c<=9) solve1();
    else if(10<=c && c<=12) solve2();
    else if(15<=c && c<=17) solve3();
    else solve1();
}

int main() {
    std::freopen("brave.in", "r", stdin);
    std::freopen("brave.out", "w", stdout);
    std::cin.tie(0);
    std::ios::sync_with_stdio(0);
    int _; std::cin>>c>>_;
    while(_--) solve();
    return 0;
}