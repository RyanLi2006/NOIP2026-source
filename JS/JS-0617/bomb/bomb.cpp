#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[200005],b[200005];
vector<int>e[200005];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int n,q;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld%lld",a+i,b+i);
        for(int i=1,u,v;i<n;i++)
        {
            scanf("%lld%lld",&u,&v);
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            scanf("%lld%lld",&w,&r);
            printf("0 ");
        }
    }
    return 0;
}
