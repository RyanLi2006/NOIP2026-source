#include<bits/stdc++.h>
using namespace std;
#define ls (ro<<1)
#define rs (ro<<1|1)
long long n,q;
long long a[500010],pos[500010];
long long sum1[500010],sum2[500010];
struct jade
{
    long long l,r,maxx;
}t1[2000010],t2[2000010];
long long d1[500010],d2[500010];
void build1(long long ro,long long l,long long r)
{
    t1[ro].l=l;
    t1[ro].r=r;
    if(l==r)
    {
        t1[ro].maxx=d1[l];
        return ;
    }
    long long mid=(l+r)>>1;
    build1(ls,l,mid);
    build1(rs,mid+1,r);
    t1[ro].maxx=max(t1[ls].maxx,t1[rs].maxx);
}
void build2(long long ro,long long l,long long r)
{
    t2[ro].l=l;
    t2[ro].r=r;
    if(l==r)
    {
        t2[ro].maxx=d2[l];
        return ;
    }
    long long mid=(l+r)>>1;
    build2(ls,l,mid);
    build2(rs,mid+1,r);
    t2[ro].maxx=max(t2[ls].maxx,t2[rs].maxx);
}
long long query1(long long ro,long long l,long long r,long long v)
{
    if(t1[ro].l==t1[ro].r)
    {
        return t1[ro].l;
    }
    long long mid=(t1[ro].l+t1[ro].r)>>1;
    long long res=n+1;
    if(l<=mid&&t1[ls].maxx>v)
    {
        res=min(res,query1(ls,l,r,v));
    }
    if(r>mid&&t1[rs].maxx>v)
    {
        res=min(res,query1(rs,l,r,v));
    }
    //cout<<t1[ro].l<<" "<<t1[ro].r<<" "<<res<<'\n';
    return res;
}
long long query2(long long ro,long long l,long long r,long long v)
{
    if(t2[ro].l==t2[ro].r)
    {
        return t2[ro].l;
    }
    long long mid=(t2[ro].l+t2[ro].r)>>1;
    long long res=0;
    if(l<=mid&&t2[ls].maxx>v)
    {
        res=max(res,query2(ls,l,r,v));
    }
    if(r>mid&&t2[rs].maxx>v)
    {
        res=max(res,query2(rs,l,r,v));
    }
    return res;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //system("fc brave4.ans brave.out");
    //return 0;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(long long i=1;i<=n;i++)
        {
            sum1[i]=sum1[i-1]+a[i];
            d1[i]=a[i]-sum1[i-1];
        }
        for(long long i=n;i>=1;i--)
        {
            sum2[i]=sum2[i+1]+a[i];
            d2[i]=a[i]-sum2[i+1];
        }
        for(long long i=1;i<=n;i++)
        {
            cin>>pos[i];
        }
        pos[n+1]=pos[n];
        pos[0]=pos[1];
        build1(1,1,n);
        build2(1,1,n);
        while(q--)
        {
            long long val,p,lim;
            cin>>val>>p>>lim;
            long long l=1,r=n;
            while(l<r)
            {
                long long mid=(l+r)>>1;
                if(pos[mid]<p)
                {
                    l=mid+1;
                }
                else
                {
                    r=mid;
                }
            }
            if(pos[r]<p||pos[r]-p>lim)
            {
                cout<<val<<" ";
                continue;
            }
            long long L=r-1,R=r;
            long long op=1;
            long long nowp=p;
            long long nv=val;
            while(1)
            {
                if(op==1)
                {
                    long long nowval=nv-sum1[R-1];
                    long long np=query1(1,R,n,nowval);
                    if(np<=R)
                    {
                        if(nowp==p)
                        {
                            lim-=pos[R]-nowp+1;
                            nowp=pos[R];
                            op=2;
                            continue;
                        }
                        break;
                    }
                    if(pos[np]-nowp>lim)
                    {
                        long long l=R,r=np;
                        while(l<r)
                        {
                            long long mid=(l+r+1)>>1;
                            if(pos[mid]-nowp>lim)
                            {
                                r=mid-1;
                            }
                            else
                            {
                                l=mid;
                            }
                        }
                        if(pos[l]-nowp>lim)
                        {
                            break;
                        }
                        else
                        {
                            nv+=sum1[l]-sum1[R-1];
                        }
                        break;
                    }
                    else
                    {
                        nv+=sum1[np-1]-sum1[R-1];
                        R=np;
                        lim-=pos[R]-nowp+1;
                        nowp=pos[R];
                    }
                    if(R==n+1)
                    {
                        break;
                    }
                    op=2;
                }
                else
                {
                    long long nowval=nv-sum2[L+1];
                    long long np=query2(1,1,L,nowval);
                    //cout<<nowval<<" "<<np<<'\n';
                    if(np>=L)
                    {
                        break;
                    }
                    if(nowp-pos[np]>lim)
                    {
                        long long l=np,r=L;
                        while(l<r)
                        {
                            long long mid=(l+r)>>1;
                            if(nowp-pos[mid]>lim)
                            {
                                l=mid+1;
                            }
                            else
                            {
                                r=mid;
                            }
                        }
                        if(nowp-pos[r]>lim)
                        {
                            break;
                        }
                        else
                        {
                            nv+=sum2[np+1]-sum2[r];
                        }
                        break;
                    }
                    else
                    {
                        nv+=sum2[np+1]-sum2[L+1];
                        L=np;
                        lim-=nowp-pos[L]+1;
                        nowp=pos[L];
                    }
                    if(L==0)
                    {
                        break;
                    }
                    op=1;
                }
            }
            cout<<nv<<" ";
        }
        cout<<'\n';
    }

    return 0;
}

