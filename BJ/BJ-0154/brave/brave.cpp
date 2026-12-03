#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll n,q;
ll w[600010],sw[600010];
ll ist[2400010];
struct node
{
    ll id,v;
}a[2400010];
ll pos[600010];
ll b,y,t,l,r;
bool op,lstop;
void ins(ll p,ll L,ll R,node x,ll P)
{
    if(ist[p]!=P||x.v<a[p].v)
        a[p]=x;
    if(L==R)
        return;
    ll mid=(L+R)/2;
    if(x.id<=mid)
        ins(p*2,L,mid,x,P);
    else
        ins(p*2+1,mid+1,R,x,P);
}
node fin(ll p,ll L,ll R,ll tl,ll tr)
{
    if(L>=tl&&R<=tr)
        return a[p];
    if(L==R)
        return a[p];
    ll mid=(L+R)/2;
    node ret;
    ret.id=0;
    if(tl<=mid)
    {
        node x=fin(p*2,L,mid,tl,tr);
        if(ret.id==0||(ret.id!=0&&x.v<ret.v))
            ret=x;
    }
    if(tr>=mid+1)
    {
        node x=fin(p*2+1,mid+1,R,tl,tr);
        if(ret.id==0||(ret.id!=0&&x.v<ret.v))
            ret=x;
    }
    return ret;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&w[i]);
            sw[i]=sw[i-1]+w[i];
            ins(1,1,n,{i,sw[i-1]-w[i]},T);
        }
        for(int i=1;i<=n;i++)
            scanf("%lld",&pos[i]);
        while(q--)
        {
            scanf("%lld%lld%lld",&b,&y,&t);
            l=1;
            r=n;
            while(l<=r)
            {
                ll mid=(l+r)/2;
                if(pos[mid]<y)
                    l=mid+1;
                else
                    r=mid-1;
            }
            if(r==0)
            {
                l=1;
                r=n;
                while(l<=r)
                {
                    ll mid=(l+r)/2;
                    if(pos[mid]-y>t)
                        r=mid-1;
                    else
                        l=mid+1;
                }
                for(int i=1;i<=r;i++)
                {
                    if(b>=w[i])
                        b+=w[i];
                    else
                        break;
                }
                printf("%lld ",b);
                continue;
            }
            if(l==n+1)
            {
                printf("%lld ",b);
                continue;
            }
            op=false;
            lstop=false;
            while(t>0)
            {
                if(op==false)
                {
                    if(r+1>n)
                        break;
                    if(pos[r+1]-y>t)
                        break;
                    t-=pos[r+1]-y;
                    y=pos[r+1];
                    if(w[r+1]<=b)
                    {
                        lstop=false;
                        b+=w[r+1];
                        r++;
                    }
                    else
                    {
                        if(lstop==true)
                            break;
                        lstop=true;
                        op=true;
                    }
                }
                else
                {
                    if(l-1<1)
                        break;
                    if(y-pos[l-1]>t)
                        break;
                    t-=y-pos[l-1];
                    y=pos[l-1];
                    if(w[l-1]<=b)
                    {
                        lstop=false;
                        b+=w[l-1];
                        l--;
                    }
                    else
                    {
                        if(lstop==true)
                            break;
                        lstop=true;
                        op=false;
                    }
                }
            }
            printf("%lld ",b);
            continue;
        }
        printf("\n");
    }
    return 0;
}
