#include <bits/stdc++.h>

const int mod(1000000000+7);

int n;

std::vector<int> a;

std::set<std::vector<int> > to;

int p[100000+5];

int ans;

void dfs(std::vector<int> a) {
    if(to.count(a)) return ;
    to.insert(a);
    int s(0);
    for(auto i : a) s+=i;
    ans=(ans+p[s])%mod;
    for(int x(0); x<n; x++) {
        for(int l(0); l<=x; l++) {
            for(int r(std::max(l, x)); r<n; r++) {
                std::vector<int> b(a);
                for(int k(l); k<=r; k++) b[k]=x+1;
                dfs(b);
            }
        }
    }
}

int main() {
    std::freopen("bird.in", "r", stdin);
    std::freopen("bird.out", "w", stdout);
    std::cin.tie(0);
    std::ios::sync_with_stdio(0);
    int c, _; std::cin>>c>>_;
    if(c<=2) while(_--) {
        std::cin>>n>>p[1];
        p[0]=1;
        to.clear();
        ans=0;
        for(int i(2); i<=n*n; i++) p[i]=(long long)p[i-1]*p[1]%mod;
        a=std::vector<int>(n, 0);
        for(int i(0); i<n; i++) std::cin>>a[i];
        dfs(a);
        // for(auto i : to) {
        //     for(auto j : i) std::cerr<<j<<" ";
        //     std::cerr<<"\n";
        // }
        std::cout<<ans<<"\n";
    }
    return 0;
}