#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
int n,q;
ll val[500009];
ll pos[500009];
bool vis[5000009];
ll b,y,r;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&val[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&pos[i]);
        }
        for(int k=1;k<=q;k++)
        {
            scanf("%lld%lld%lld",&b,&y,&r);

            if(y>pos[n]) {printf("%lld ",b);continue;}
            for(int i=1;i<=n;i++)
            {
                if(pos[i]>=y){r-=pos[i]-y;y=i;break;}
            }
            if(r<0){printf("%lld ",b);continue;}

            ll step=1;
            for(int i=1;i<=n;i++) vis[i]=0;
            while(r>=0)
            {
                if(vis[y]==0)
                {
                    if(val[y]<=b)
                    {
                        b+=val[y];
                        vis[y]=1;
                    }else
                    {
                        step*=-1;
                    }
                }
                if(step==1&&y+step<=n) {r-=pos[y+step]-pos[y];y+=step;}
                else if(step==-1&&y+step>=1) {r-=pos[y]-pos[y+step];y+=step;}
                else r=-1;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
