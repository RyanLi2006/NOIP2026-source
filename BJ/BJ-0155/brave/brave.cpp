#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=6e5+10;
int c,t,n,qq;
int a[N],x[N];
int prel[N],prer[N];
int nxtl[N],nxtr[N];
int nl[N],nr[N];
int ans,p,r,po,px,py,tx,ty;
int cx,cy;
struct Node{
    int va,id;
}dd;
bool operator <(Node xx,Node yy)
{
    if(xx.va==yy.va)
        return xx.id>yy.id;
    return xx.va>yy.va;
}
priority_queue <Node> q;

void solve2()
{
    scanf("%lld%lld%lld",&ans,&p,&r);
    px=lower_bound(x+1,x+1+n,p)-x;
    cx=px;
    cy=px-1;
    tx=ty=0;
    po=1;
    while(true)
    {
        if(po==1)
        {
            if(cx>n)
                break;
            px=cx;
            r-=x[px]-p;
            p=x[px];
            if(r<0)
                return ;
            if(ans>=a[px])
            {
                py=nxtl[px]-1;
                if(r>=(x[py]-p))
                {
                    ans+=prel[py]-prel[px-1];
                    r-=(x[py]-p);
                    p=x[py];
                    px=py+1;
                    cx=py+1;
                    tx=0;
                }
                else
                {
                    py=lower_bound(x+px,x+py+1,p+r)-x;
                    if((x[py]-p)>r)
                        py--;
                    ans+=prel[py]-prel[px-1];
                    break;
                }
            }
            else
            {
                if(tx==1)
                    break;
                tx=1;
                po=-1;
                continue;
            }
        }
        else
        {
            if(cy<1)
                break;
            px=cy;
            r-=p-x[px];
            p=x[px];
            if(r<0)
                return ;
            if(ans>=a[px])
            {
                py=nxtr[px]+1;
                if(r>=(p-x[py]))
                {
                    ans+=prel[px]-prel[py-1];
                    r-=(p-x[py]);
                    p=x[py];
                    px=py-1;
                    cy=py-1;
                    ty=0;
                }
                else
                {
                    py=lower_bound(x+py,x+px+1,p-r)-x;
                    if((x[py]+r)<p)
                        py++;
                    ans+=prel[px]-prel[py-1];
                    break;
                }
            }
            else
            {
                if(ty==1)
                    break;
                ty=1;
                po=1;
                continue;
            }
        }
    }
    return ;
}

void solve()
{
    scanf("%lld%lld",&n,&qq);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)
        scanf("%lld",&x[i]);
    prel[0]=0;
    prer[n+1]=0;
    for(int i=1;i<=n;i++)
        prel[i]=prel[i-1]+a[i],nl[i]=a[i]-prel[i-1];
    for(int i=n;i>=1;i--)
        prer[i]=prer[i+1]+a[i],nr[i]=a[i]-prer[i+1];
    for(int i=1;i<=n;i++)
    {
        while(!q.empty())
        {
            dd=q.top();
            if(dd.va>=nl[i])
                break;
            q.pop();
            nxtl[dd.id]=i;
        }
        dd.id=i,dd.va=nl[i];
        q.push(dd);
    }
    while(!q.empty())
    {
        dd=q.top();
        q.pop();
        nxtl[dd.id]=n+1;
    }
    for(int i=n;i>=1;i--)
    {
        while(!q.empty())
        {
            dd=q.top();
            if(dd.va>=nr[i])
                break;
            q.pop();
            nxtr[dd.id]=i;
        }
        dd.id=i,dd.va=nr[i];
        q.push(dd);
    }
    while(!q.empty())
    {
        dd=q.top();
        q.pop();
        nxtr[dd.id]=0;
    }
    while(qq--)
    {
        solve2();
        printf("%lld ",ans);
    }
    printf("\n");
    return ;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        solve();
    }
    return 0;
}
