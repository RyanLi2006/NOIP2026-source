#include<bits/stdc++.h>
using namespace std;
long long int read()
{
    long long int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*f;
}
const int N=5e5+1;
int n,q,bel[N],L[N],R[N],idx,T,a[N],pos[4001],curr,curl;
long long b,y,r,x[N];
long long mx[4001],sum[4001],mx2[4001];
void solver();
void solvel()
{
    if(curl<=0) return;
    bool flag=0,ed=0,rev=0;
    for(int i=curl;i>=L[bel[curl]];i--)
    {
        if(r<y-x[i]) {ed=1;break;}
        if(b<a[i]) {rev=1;r-=y-x[i]+x[curr]-x[i];curl=i;y=x[curr];break;}
        flag=1;
        b+=a[i];
        r-=y-x[i];
        y=x[i];
    }
    if(r<0) ed=1;
    if(ed) return;
    if(rev&&a[curr]>b) return;
    if(rev) {solver();return;}
    for(int i=bel[curl]-1;i>=1;i--)
    {
        if(mx2[i]<=b)
        {
            if(y-x[L[i]]<=r)
            {
                r-=y-x[L[i]];
                b+=sum[i];
                y=x[L[i]];
            }
            else
            {
                for(int j=R[i];j>=L[i];j--)
                {
                    if(r<y-x[j]) return;
                    b+=a[j];
                    r-=y-x[j];
                    y=x[j];
                }
            }
        }
        else
        {
            for(int j=R[i];j>=L[i];j--)
            {
                if(r<y-x[j]) return;
                if(b<a[j]){rev=1;r-=y-x[j]+x[curr]-x[j];y=x[curr];curl=j;break;}
                b+=a[j];
                r-=y-x[j];
                y=x[j];
            }
        }
        if(r<0) return;
        if(rev){solver();return;}
    }
}
void solver()
{
    if(curr>n) return;
    bool flag=0,ed=0,rev=0;
    for(int i=curr;i<=R[bel[curr]];i++)
    {
        if(r<x[i]-y) {ed=1;break;}
        if(b<a[i]) {rev=1;r-=x[i]-y+x[i]-x[curl];curr=i;y=x[curl];break;}
        flag=1;
        b+=a[i];
        r-=x[i]-y;
        y=x[i];
    }
    if(r<0) ed=1;
    if(ed) return;
    if(rev&&a[curl]>b) return;
    if(rev) {solvel();return;}
    for(int i=bel[curr]+1;i<=idx;i++)
    {
        if(mx[i]<=b)
        {
            if(x[R[i]]-y<=r)
            {
                r-=x[R[i]]-y;
                b+=sum[i];
                y=x[R[i]];
            }
            else
            {
                for(int j=L[i];j<=R[i];j++)
                {
                    if(r<x[j]-y) return;
                    b+=a[j];
                    r-=x[j]-y;
                    y=x[j];
                }
            }
        }
        else
        {
            for(int j=L[i];j<=R[i];j++)
            {
                if(r<x[j]-y) return;
                if(b<a[j]){rev=1;r-=x[j]-y+x[j]-x[curl];y=x[curl];curr=j;break;}
                b+=a[j];
                r-=x[j]-y;
                y=x[j];
            }
        }
        if(r<0) return;
        if(rev){solvel();return;}
    }
}
void write(long long x)
{
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
int main()
{
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--)
    {
        n=read();
        q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        if(n<=5e4) idx=sqrt(n),T=idx;
        else idx=3000,T=n/idx;
        for(int i=1;i<=idx;i++) L[i]=R[i-1]+1,R[i]=i*T,mx[i]=-1e18,mx2[i]=-1e18;
        R[idx]=n;
        for(int i=1;i<=idx;i++)
        {
            sum[i]=0;
            for(int j=L[i];j<=R[i];j++)
            {
                bel[j]=i;
                if(a[j]-sum[i]>mx[i]) mx[i]=a[j]-sum[i],pos[i]=j;
                sum[i]+=a[j];
            }
            long long s=0;
            for(int j=R[i];j>=L[i];j--)
            {
                if(a[j]-s>mx2[i]) mx2[i]=a[j]-s;
                s+=a[j];
            }
        }
        while(q--)
        {
            b=read(),y=read(),r=read();
            if(y>x[n]){printf("%lld ",b);continue;}
            curl=curr=lower_bound(x+1,x+n+1,y)-x;
            curl--;
            solver();
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
