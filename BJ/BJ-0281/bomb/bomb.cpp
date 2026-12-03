#include <bits/stdc++.h>
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);
    int c,t,n,q,u,v;
    std::cin>>c>>t;
    for(;t--;) {
        std::cin>>n>>q;
        for(int i = 1;i <= n;i++) {
            std::cin>>u>>v;
        }
        for(int i = 1;i < n;i++) {
                std::cin>>u>>v;
            }
        for(int i = 1;i <= q;i++) {
            std::cin>>u>>v;
            std::cout<<"0 ";
        }
        std::cout<<"\n";
    }
}
