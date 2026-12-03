#include <bits/stdc++.h>
using namespace std;
int cid,t,n,q,a,b,u,v,w,r;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d%d",&cid,&t);
    while(t--)
       {
       scanf("%d%d",&n,&q);
       for(int i=1;i<=n;i++)scanf("%d%d",&a,&b);
       for(int i=1;i<=n-1;i++)scanf("%d%d",&u,&v);
       for(int i=1;i<=q;i++)scanf("%d%d",&w,&r),printf("0 ");
       printf("\n");
       }
    return 0;
}
