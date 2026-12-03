#include<bits/stdc++.h>
using namespace std;
#define mid ((l+r)>>1)
int n,Q;
long long x[1000005],a[1000005];
long long sum[1000005];
long long maxn[2000005];
long long ls[2000005],rs[2000005],top;
void build(int l,int r)
{
    int p=top;
    if(l==r)
    {
        maxn[p]=a[l]-sum[l-1];
        return ;
    }
    ls[p]=++top;
    build(l,mid);
    rs[p]=++top;
    build(mid+1,r);
    maxn[p]=max(maxn[ls[p]],maxn[rs[p]]);
}
int query(int p,int l,int r,long long X)
{
    if(maxn[p]<=X)
    {
        return n+1;
    }
    if(l==r)
    {
        return l;
    }
    if(maxn[ls[p]]>X)
    {
        return query(ls[p],l,mid,X);
    }
    else
    {
        return query(rs[p],mid+1,r,X);
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>Q;
        long long maxn=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            maxn=max(maxn,a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int i=1;i<=n;i++)
        {
            sum[i]=sum[i-1]+a[i];
        }
        if(C>=15 && C<=17)
        {
            top=1,build(1,n);
            long long b,y,R;
            while(Q--)
            {
                cin>>b>>y>>R;
                int ans1,ans2,ans;
                ans1=upper_bound(x+1,x+1+n,y+R)-x-1;
                ans2=query(1,1,n,b)-1;
                ans=min(ans1,ans2);
                cout<<b+sum[ans]<<" ";
            }
            cout<<"\n";
            continue;
        }
        long long b,y,R;
        while(Q--)
        {
            cin>>b>>y>>R;
            if(y>x[n])
            {
                cout<<b<<" ";
                continue;
            }
            int l=lower_bound(x+1,x+1+n,y)-x-1,r=l+1,op=1;
            while(R>=0)
            {
                // cout<<R<<" "<<l<<" "<<r<<" "<<b<<" "<<op<<"\n";
                if(b>=maxn)
                {
                    if(op)
                    {
                        int tr=upper_bound(x+1,x+1+n,y+R)-x-1;
                        b+=sum[tr]-sum[r-1];
                        break;
                    }
                    else
                    {
                        int tl=lower_bound(x+1,x+1+n,y-R)-x;
                        b+=sum[l]-sum[tl-1];
                        break;
                    }
                }
                if(op)
                {
                    R-=x[r]-y;
                    if(R<0)
                    {
                        break;
                    }
                    y=x[r];
                    if(b>=a[r])
                    {
                        b+=a[r];
                        r++;
                    }
                    else
                    {
                        op=0;
                    }
                }
                else
                {
                    R-=y-x[l];
                    if(R<0)
                    {
                        break;
                    }
                    y=x[l];
                    if(b>=a[l])
                    {
                        b+=a[l];
                        l--;
                    }
                    else
                    {
                        op=1;
                    }
                }
                if(a[l]>b && a[r]>b || (op==1 && r==n+1) || (op==0 && l==0))
                {
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}