#include<bits/stdc++.h>
#define int long long

int lcm(int a,int b){return a*b/std::__gcd(a,b);}

void sol()
{
    int a,b;
    std::cin>>a>>b;
    if(a>b)std::swap(a,b);

    int ans=lcm(a,b),del=b-a;
    
    auto upd=[&ans,&a,&b](int x)
    {
        int v=((a-1)/x+1)*x;
        ans=std::min(ans,lcm(v,b+v-a));
    };
    
    for(int i=1;i*i<=del;++i)if(del%i==0)
        upd(i),upd(del/i);
    std::cout<<ans<<'\n';
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0),std::cout.tie(0);
    
    int c,t;
    std::cin>>c>>t;
    while(t--)sol();
}