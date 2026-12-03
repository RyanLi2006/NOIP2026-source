#include<bits/stdc++.h>
using namespace std;
struct zxy{
    long long x;
    int id;
};
bool cmp(zxy xx,zxy yy)
{
    return xx.x<=yy.x;
}
zxy dis[220000];
zxy mas[220000];
long long need[220000];
long long minor[220000];
long long ans[220000];

long long atk[220000];
long long pos[220000];

int meet[220000];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,n,q;
    long long b,y,r;
    cin>>c>>t;
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&atk[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&pos[i]);
        }
        for(int j=1;j<=q;j++)
        {
            scanf("%lld%lld%lld",&b,&y,&r);
            if(c<=9)
            {
                int ri=n+1,le=0,ok=1;
                for(int i=1;i<=n;i++)
                {
                    if(pos[i]>y)
                    {
                        ri=i;
                        le=i-1;
                        break;
                    }
                }
                for(int i=1;i<=n;i++)
                {
                    meet[i]=0;
                }
                while(true)
                {
                    if(ok==1)
                    {
                        if(ri>n)
                        {
                            break;
                        }
                        if(r>=(pos[ri]-y))
                        {
                            r-=(pos[ri]-y);
                            y=pos[ri];
                            if(b>=atk[ri])
                            {
                                b+=atk[ri];
                                ri++;
                            }
                            else
                            {
                                if(meet[ri]==1)
                                {
                                    break;
                                }
                                ok=0;
                                meet[ri]=1;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                    else
                    {
                        if(le<1)
                        {
                            break;
                        }
                        if(r>=(y-pos[le]))
                        {
                            r-=(y-pos[le]);
                            y=pos[le];
                            if(b>=atk[le])
                            {
                                b+=atk[le];
                                le--;
                            }
                            else
                            {
                                if(meet[le]==1)
                                {
                                    break;
                                }
                                ok=1;
                                meet[le]=1;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                printf("%lld ",b);
            }






            else
            {
                dis[j].id=j;
                dis[j].x=y+r;
                mas[j].id=j;
                mas[j].x=b;
            }

        }
        if(c>9)
        {
            need[0]=atk[1];
            need[1]=atk[1];
            minor[1]=2*atk[1];
            for(int i=2;i<=n;i++)
            {
                need[i]=max(need[i-1],need[i-1]+atk[i]-minor[i-1]);
                minor[i]=max(minor[i-1]+atk[i],2*atk[i]);
            }
            sort(dis+1,dis+n+1,cmp);
            sort(mas+1,mas+n+1,cmp);



            int zhangge=-1;
            for(int i=1;i<=n;i++)
            {
                if(pos[i]>dis[1].x)
                {
                    zhangge=i-1;
                    break;
                }
            }
            if(zhangge==-1)
            {
                zhangge=n;
            }
            ans[dis[1].id]=minor[zhangge]-need[zhangge];
            for(int i=2;i<=n;i++)
            {
                while(zhangge<n)
                {
                    if(pos[zhangge+1]<=dis[i].x)
                    {
                        zhangge++;
                    }
                    else
                    {
                        break;
                    }
                }
                ans[dis[i].id]=minor[zhangge]-need[zhangge];
            }



            zhangge=-1;
            for(int i=1;i<=n;i++)
            {
                if(need[i]>mas[1].x)
                {
                    zhangge=i-1;
                    break;
                }
            }
            if(zhangge==-1)
            {
                zhangge=n;
            }
            ans[mas[1].id]=min(ans[mas[1].id],minor[zhangge]-need[zhangge]);
            ans[mas[1].id]+=mas[1].x;
            for(int i=2;i<=n;i++)
            {
                while(zhangge<n)
                {
                    if(need[zhangge+1]<=mas[i].x)
                    {
                        zhangge++;
                    }
                    else
                    {
                        break;
                    }
                }
                ans[mas[i].id]=min(ans[mas[i].id],minor[zhangge]-need[zhangge]);
                ans[mas[i].id]+=mas[i].x;
            }
            for(int i=1;i<=q;i++)
            {
                printf("%lld ",ans[i]);
            }
        }
        printf("\n");
    }
    return 0;
}

