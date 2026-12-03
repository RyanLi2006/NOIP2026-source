#include <bits/stdc++.h>
#define int long long

using namespace std;

int read()
{
    int tot=0,f=1;
    char ch=getchar();
    while(ch!='-'&&(ch>'9'||ch<'0'))
        ch=getchar();
    if(ch=='-')
        f=-1,ch=getchar();
    while(ch>='0'&&ch<='9')
        tot=tot*10+(ch-'0'),ch=getchar();
    return tot*f;
}

const int maxn=2e5+10;
int c,T,n,q,b,y,r,pre[maxn],nxt[maxn];

struct node
{
    int a,x;
}a[maxn];

int findst(int y)
{
    int l=1,r=n;
    int ans=0;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(a[mid].x<y)
            l=mid+1,ans=mid;
        else
            r=mid-1;
    }
    return ans;
}

const int inf=9e18;

void solve()
{
    n=read(),q=read();
    for(int i=1;i<=n;i++)
        a[i].a=read();
    for(int i=1;i<=n;i++)
        a[i].x=read();
    while(q--)
    {
        b=read(),y=read(),r=read();
        int st=findst(y);
        if(st==n)
        {
            printf("%lld ",b);
            continue;
        }
        for(int i=1;i<=n;i++)
            nxt[i]=i+1;
        a[n+1].x=inf;
        a[n+1].a=0;
        for(int i=n;i>=1;i--)
            pre[i]=i-1;
        a[0].x=-inf;
        a[0].a=0;
        st++;
        bool dir=1;
        if(a[st].x-y>r)
        {
            printf("%lld ",b);
            continue;
        }
        r-=a[st].x-y;
        if(b>=a[st].a)
        {
            nxt[pre[st]]=nxt[st];
            pre[nxt[st]]=pre[st];
            b+=a[st].a;
        }
        else
            dir=0;
        int pos=st;
        while(r>=0)
        {
            if(b<a[pre[pos]].a&&b<a[nxt[pos]].a)
                break;
            if(dir)
            {
                int id=nxt[pos];
                if(r<a[id].x-a[pos].x)
                    break;
                r-=a[id].x-a[pos].x;
                pos=id;
                if(a[id].a>b)
                {
                    dir=0;
                    continue;
                }
                b+=a[id].a;
                pre[nxt[id]]=pre[id];
                nxt[pre[id]]=nxt[id];
                if(!r)
                    break;
            }
            else
            {
                int id=pre[pos];
                if(r<a[pos].x-a[id].x)
                    break;
                r-=a[pos].x-a[id].x;
                pos=id;
                if(a[id].a>b)
                {
                    dir=1;
                    continue;
                }
                b+=a[id].a;
                pre[nxt[id]]=pre[id];
                nxt[pre[id]]=nxt[id];
                if(!r)
                    break;
            }
        }
        printf("%lld ",b);
    }
    printf("\n");
    return ;
}


signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--)
        solve();
    return 0;
}
