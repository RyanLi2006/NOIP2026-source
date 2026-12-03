#include<bits/stdc++.h>
using namespace std;
int const N=1e5+10;
long long C,T,n,q,a[N],ww[N],b,sy,s,t,l[N],r[N];
long long DFS(long long x,long long b,long long p)
{
    if(t<0)return b;
    if(p==1)
    {
        if(b>=a[x])
        {
            b=b+a[x];
            if(x==n)return b;
            long long rr=r[x],ll=l[x];
            r[ll]=rr;
            l[rr]=ll;
            t=t-(ww[rr]-ww[x]);
  //  cout<<b<<" ";
            return DFS(rr,b,1);
        }
        else
        {
            long long rr=r[x],ll=l[x];
            if(b<a[ll])return b;
            t=t-(ww[x]-ww[ll]);
            return DFS(ll,b,0);
        }
    }
    if(p==0)
    {
        if(b>=a[x])
        {
            b=b+a[x];
            if(x==1)return b;
            long long rr=r[x],ll=l[x];
            r[ll]=rr;
            l[rr]=ll;
            t=t-(ww[x]-ww[ll]);
            return DFS(ll,b,0);
        }
        else
        {
            long long rr=r[x],ll=l[x];
            if(b<a[rr])return b;
            t=t-(ww[rr]-ww[x]);
            return DFS(rr,b,1);
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T>0)
    {
        T--;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
//        ww[n]=1;
        for(int i=1;i<=n;i++)
        {
         //   int xx;
            //scanf("%lld",&xx);
            scanf("%lld",&ww[i]);
         //   cin>>xx;
         //   ww[i]=xx;cout<<1;
        }
      //  printf("%lld",ww[n]);
     //   scanf("%lld",ww[n]);
        for(int i=1;i<=q;i++)
        {
            for(int j=1;j<=n;j++)
            {
                l[j]=j-1;
                r[j]=j+1;
            }
        //    scanf("%lld%lld%lld",&b,&sy,&t);

            ww[0]=min(sy-1,ww[1]);
            if(sy>ww[n])
            {
       //         cout<<i<<" ";
                printf("%lld ",b);
                continue;
            }
            for(int j=0;j<n;j++)
                if(ww[j]<sy&&ww[j+1]>sy)
                    s=j+1;
       //     printf("%d",s);
            t=t-(ww[s]-sy);
            long long ans=DFS(s,b,1);
            printf("%lld ",ans);
        }
        printf("\n");
    }
    return 0;
}
/*
0 1
7 1
8 30 2 1 1 1 1
-6 -4 -2 0 2 3 4
4 -7 1000*/
