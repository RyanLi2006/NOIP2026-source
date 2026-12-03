#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[500005],x[500005],y;
int nex[500005],pre[500005];
int nx[500005],pv[500005];
long long b,r,tim;
int cur,dir,left;
bool move(int z){
    if(z==1)
    {
        if(nx[cur]==-1)return false;
        if(a[nx[cur]]>b&&pv[cur]==-1)return false;
        if(a[nx[cur]]>b&&a[pv[cur]]>b)return false;
        tim+=abs(x[nx[cur]]-x[cur]);
        cur=nx[cur];
    }
    else
    {
        if(pv[cur]==-1)return false;
        if(a[pv[cur]]>b&&nx[cur]==-1)return false;
        if(a[pv[cur]]>b&&a[nx[cur]]>b)return false;
        tim+=abs(x[cur]-x[pv[cur]]);
        cur=pv[cur];
    }
    return true;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d %d",&c,&t);
    for(int i=1;i<=t;i++)
    {
        scanf("%d %d",&n,&q);
        for(int j=1;j<=n;j++)
        {
            scanf("%d",&a[j]);
        }
        for(int j=1;j<=n;j++)
        {
            scanf("%d",&x[j]);
        }
        for(int j=1;j<n;j++)
        {
            nex[j]=j+1;
        }
        nex[n]=-1;
        for(int j=2;j<=n;j++)
        {
            pre[j]=j-1;
        }
        pre[1]=-1;
        for(int j=1;j<=q;j++)
        {
            for(int k=1;k<=n;k++)//恢复魔物出场配置
            {
                nx[k]=nex[k];
                pv[k]=pre[k];
            }
            scanf("%lld %d %lld",&b,&y,&r);//攻击力=勇者攻击力+被击败的魔物攻击力
            cur=lower_bound(x+1,x+n+1,y)-x;
            if(cur==n+1)
            {
                printf("%lld ",b);
                continue;
            }
            tim=x[cur]-y,dir=1;
            while(tim<=r)
            {
                if(b>=a[cur])
                {
                    b+=a[cur];
                    if(nx[cur]!=-1)
                    {
                        pv[nx[cur]]=pv[cur];
                    }
                    if(pv[cur]!=-1)
                    {
                        nx[pv[cur]]=nx[cur];
                    }
                    if(!move(dir))break;
                }
                else
                {
                    dir*=-1;
                    if(!move(dir))break;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}