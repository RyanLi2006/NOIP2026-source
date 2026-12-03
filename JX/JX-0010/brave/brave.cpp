#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
struct NODE
{
    long long x,v;
    bool operator <(const NODE& m) const
    {
        return x<m.x;
    }
}a[N];
int c,t,n,q,pre[N],nxt[N];
long long minx[N],sumx[N],x[N];
long long read()
{
    long long sum=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        sum=(sum<<3)+(sum<<1)+(c^48),c=getchar();
    return sum*f;
}
bool check(int mid,long long b,long long y,long long t)
{
    if(b<minx[mid]) return 0;
    //cout<<1<<endl;
    if(a[mid].x-y>t) return 0;
    return 1;
}
void solve1()
{
    for(int i=1;i<=n;i++)
        minx[i]=max(minx[i-1],a[i].v-sumx[i-1]),sumx[i]=sumx[i-1]+a[i].v;
    //for(int i=1;i<=n;i++)
    //        cout<<minx[i]<<" "<<sumx[i]<<" "<<a[i].x<<endl;
    //cout<<endl;
    while(q--)
    {
        long long b=read(),y=read(),t=read();
        int l=1,r=n,ans=0;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(check(mid,b,y,t)) ans=mid,l=mid+1;
            else r=mid-1;
        }
        printf("%lld",b+sumx[ans]);
        if(q) putchar(' ');
    }
    printf("\n");
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;i++)
            a[i].v=read();
        for(int i=1;i<=n;i++)
            a[i].x=read(),x[i]=a[i].x;
        sort(x+1,x+n+1);
        sort(a+1,a+n+1);
        if(c>=15&&c<=17)
        {
            solve1();
            continue;
        }
        while(q--)
        {
            long long b=read(),y=read(),r=read();
            //cout<<"??"<<q<<endl;
            if(y>x[n])
            {
                printf("%lld",b);
                if(q) putchar(' ');
                continue;
            }
            for(int i=1;i<=n;i++)
                pre[i]=i-1,nxt[i]=i+1;
            int now=lower_bound(x+1,x+n+1,y)-x,num=0;
            bool fx=1;
            r-=(x[now]-y);
            while(r>=0)
            {
                //cout<<now<<endl;
                if(now==0||now==n+1||num>=3)
                    break;
                if(fx)
                {
                    if(b>=a[now].v)
                    {
                        b+=a[now].v;
                        nxt[pre[now]]=nxt[now],pre[nxt[now]]=pre[now];
                        r-=(x[nxt[now]]-x[now]);
                        now=nxt[now];
                        num=0;
                    }
                    else
                        r-=(x[now]-x[pre[now]]),now=pre[now],fx=1-fx,num++;
                }
                else
                {
                    if(b>=a[now].v)
                    {
                        b+=a[now].v,nxt[pre[now]]=nxt[now],pre[nxt[now]]=pre[now];
                        r-=(x[now]-x[pre[now]]);
                        now=pre[now];
                        num=0;
                    }
                    else
                        r-=(x[nxt[now]]-x[now]),now=nxt[now],fx=1-fx,num++;
                }
            }
            printf("%lld",b);
            if(q) putchar(' ');
        }
        printf("\n");
    }
    return 0;
}
