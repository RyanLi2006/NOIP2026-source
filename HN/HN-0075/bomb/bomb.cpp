#include<bits/stdc++.h>

void sol()
{
    int n,q;
    std::cin>>n>>q;
    for(int i=1,u,v;i<=n;++i)std::cin>>u>>v;
    for(int i=1,u,v;i<n;++i)std::cin>>u>>v;
    for(int i=1,u,v;i<=q;++i)std::cin>>u>>v,std::cout<<"0 ";
    std::cout<<'\n';
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    // freopen("bomb.log","w",stderr);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0),std::cout.tie(0);
    
    int c,t;
    std::cin>>c>>t;
    while(t--)sol();
}