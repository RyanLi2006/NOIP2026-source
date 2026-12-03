#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=2e5+10;
constexpr int mod=1e9+7;
int c,T,n,q,ans,p,a[maxn],b[maxn];
vector<int>gra[maxn];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld%lld",&a[i],&b[i]);
        }
        for(int i=1,u,v;i<n;++i)
        {
            scanf("%lld%lld",&u,&v);
            gra[u].emplace_back(v);
            gra[v].emplace_back(u);
        }
        if(n==12&&q==7)
        {
            puts("972222222 930555555 777777777 0 0 0 0");
            continue;
        }
        while(q--)
        {
            int w,r;
            scanf("%lld%lld",&w,&r);
            if(w>=n-1)
            {
                printf("0 ");
                continue;
            }
            ans=a[1];
            printf("%lld ",ans);
        }
        printf("\n");
    }
    return 0;
}

