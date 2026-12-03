#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],x[500005],s[500005],n;
/*struct node{int l,r,sum,valR,valL;} tree[2000005];
void up(int p)
{
    tree[p].sum=tree[2*p].sum+tree[2*p+1].sum;
    tree[p].valR=max(tree[2*p].valR,tree[2*p+1].valR-tree[2*p].sum);
    tree[p].valL=max(tree[2*p].valL-tree[2*p+1].sum,tree[2*p+1].valL);
}
void build(int p,int l,int r)
{
    tree[p].l=l,tree[p].r=r;
    if(l==r)
    {
        tree[p].sum=tree[p].valL=tree[p].valR=a[l];
        return;
    }
    int mid=(l+r)>>1;
    build(2*p,l,mid);
    build(2*p+1,mid+1,r);
    up(p);
}
int query(int p,int l,int r,int typ)
{
    if(tree[p].l>=l && tree[p].r<=r)
    {
        if(typ==1)
            return tree[p].valR;
        else
            return tree[p].valL;
    }
    int mid=(tree[p].l+tree[p].r)>>1,res=-1e18;
    if(l<=mid)
        res=max(res,query(2*p,l,r,typ));
    if(r>mid)
        res=max(res,query(2*p+1,l,r,typ));
    return res;
}*/
int getpreD(int p)
{
    if(p<=x[1])
        return 0;
    return lower_bound(x+1,x+n+1,p)-x-1;
}
int getpreU(int p)
{
    if(p<x[1])
        return 0;
    return upper_bound(x+1,x+n+1,p)-x-1;
}
/*int check(int s,int t,int b,int dir)
{
    if(dir==1)
    {
        int lim=query(1,s,t,1);
        //cout<<'-'<<s<<' '<<t<<' '<<lim<<'\n';
        return (b>=lim);
    }
    else
    {
        if(s==0)
            return 1;
        int lim=query(1,t,s,-1);
        return (b>=lim);
    }
}*/
int solve(int b,int y,int t,int dir)
{
    if(dir==1)
    {
        int l=getpreD(y)+1,r=getpreU(y+t),res=l-1;
        /*while(l<=r)
        {
            int mid=(l+r)>>1;
            if(check(l,mid,b,dir))
                res=mid,l=mid+1;
            else
                r=mid-1;
        }
        return min(y+t,x[res+1]-1);*/
        for(int i=l;i<=r;i++)
            if(b>=a[i])
                b+=a[i],res=i;
            else
                break;
        return min(y+t,x[res+1]-1);
    }
    else
    {
        int l=getpreD(y-t)+1,r=getpreD(y),res=r+1;
        /*while(l<=r)
        {
            int mid=(l+r)>>1;
            if(check(r,mid,b,dir))
                res=mid,r=mid-1;
            else
                l=mid+1;
        }
        return max(y-t,x[res-1]+1);*/
        //cout<<'-'<<l<<' '<<r<<b<<'\n';
        for(int i=r;i>=l;i--)
            if(b>=a[i])
                b+=a[i],res=i;
            else
                break;
        return max(y-t,x[res-1]+1);
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        int q;
        scanf("%lld%lld",&n,&q);
        //memset(a,0,sizeof(a)),memset(x,0,sizeof(x));
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)
            scanf("%lld",&x[i]);
        x[0]=-1e18,x[n+1]=1e18;
        //build(1,1,n);
        /*for(int i=0;i<=x[n]+1;i++)
            cout<<getpreD(i)<<" "<<getpreU(i)<<'\n';*/
        while(q--)
        {
            int b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            int res=b,Ll=y,Lr=y,fg=0;
            while(r>0)
            {
                int rl=solve(res,Lr,r,1);
                r-=2*(rl+1-Ll);
                res+=s[getpreU(rl)]-s[getpreD(Lr)];
                //cout<<'*'<<rl<<' '<<res<<'\n';
                if(r<=0 || (Lr==rl && rl!=y))
                {
                    printf("%lld ",res);
                    fg=1;
                    break;
                }
                Lr=rl;
                int ll=solve(res,Ll,r,-1);
                res+=s[getpreD(Ll)]-s[getpreD(ll)];
                r-=2*(Lr-ll+1);
                //cout<<'*'<<ll<<' '<<res<<'\n';
                if(r<=0 || Ll==ll)
                {
                    printf("%lld ",res);
                    fg=1;
                    break;
                }
                Ll=ll;
            }
            if(fg==0)
                printf("%lld ",res);
        }
        printf("\n");
    }

    return 0;
}
