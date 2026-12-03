#include<bits/stdc++.h>
using namespace std;
int C,T,n,Q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&C,&T);
    for(;T--;)
    {
        scanf("%d%d",&n,&Q);
        int mx=0;
        for(int i=1,x;i<=n;i++) scanf("%d%*d",&x),mx=max(mx,x);
        for(int i=1;i<n;i++) scanf("%*d%*d");
        for(int i=1;i<=Q;i++) scanf("%*d%*d%*d"),printf("%d ",mx);
        puts("");
    }
    return 0;
}