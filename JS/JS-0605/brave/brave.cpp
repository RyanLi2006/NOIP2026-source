#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=6e5+5;
int c,T,n,q;
ll a[maxn],x[maxn],lg[maxn];
ll s[maxn],st[maxn][25],b,y,r,st2[maxn][25];
ll gt(int l,int r)
{
    int xt=lg[r-l+1];
    ll xt1=st[l][xt],xt2=st[r-(1<<xt)+1][xt];
    ll ans=max(xt1,xt2);
    return ans;
}
ll query(int l,int r,int xt)
{
    int mid=(l+r)>>1;
    if(l==r)
        return l;
    if(b-s[xt-1]<gt(l,mid))
        return query(l,mid,xt);
    else
        return query(mid+1,r,xt);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    for(int i=2;i<=maxn-3;i++)
    {
        lg[i]=lg[(i>>1)]+1;
    }
    cin>>c>>T;
    if(c<=25)
    {
        int sum=0;
        while(T--)
        {
            sum++;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];

            }
            for(int i=1;i<=n;i++)
                cin>>x[i];
            for(int i=1;i<=n;i++)
                s[i]=s[i-1]+a[i];

            while(q--)
            {
                cin>>b>>y>>r;

                if(y>x[n])
                {
                    cout<<b<<" ";
                    continue;
                }

                int p=lower_bound(x+1,x+n+1,y)-x;
                r-=(x[p]-y);
                ll rx=p,lx=p-1;
                bool flag=1;
                while(r>=0 && (b>=a[lx] || b>=a[rx]))
                {
                    if(flag)
                    {
                        if(b>=a[p])
                        {
                            b+=a[p];
                            if(p+1>n)
                            {
                                break;
                            }
                            if(x[p+1]-x[p]<=r)
                                r-=(x[p+1]-x[p]);
                            else
                                r=-1;
                            p++;
                            rx=p;
                        }
                        else
                        {
                            flag=0;
                            if(x[p]-x[lx]<=r)
                                r-=(x[p]-x[lx]);
                            else
                                r=-1;
                            p=lx;
                        }
                    }
                    else
                    {
                        if(b>=a[p])
                        {
                            b+=a[p];
                            if(p==1 || lx==0)
                            {
                                break;
                            }
                            if(x[p]-x[p-1]<=r)
                                r-=(x[p]-x[p-1]);
                            else
                                r=-1;
                            p--;
                            lx=p;
                        }
                        else
                        {
                            flag=1;
                            if(x[rx]-x[p]<=r)
                                r-=(x[rx]-x[p]);
                            else
                                r=-1;
                            p=rx;
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }

    }
    /*while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=n;i++)
            s[i]=s[i-1]+a[i];
        for(int j=0;j<=21;j++)
            for(int i=1;i<=n;i++)
                st[i][j]=st2[i][j]=-1e18;
        for(int i=1;i<=n;i++)
            st[i][0]=(ll)a[i]-s[i-1];
        for(int j=1;j<=21;j++)
        {
            for(int i=1;i+(1<<j)-1<=n;i++)
            {
                st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
            }
        }
        cin>>b>>y>>r;
        if(y>x[n])
        {
            cout<<b<<"\n";
            continue;
        }
        int p=lower_bound(x+1,x+n+1,y)-x;
        r-=(x[p]-y);
        ll rx=p,lx=p-1;
        bool flag=1;
        while(r>0 && (b>=a[lx] || b>=a[rx]))
        {
            if(flag)
            {
                if(x[rx]-x[p]>r)
                {
                    r=0;
                    continue;
                }
                else
                {
                    r-=x[rx]-x[p];
                    p=rx;
                }
                int lf=p,rf=n;
                if(gt(p,n)<=(b-s[p-1]))
                {
                    int px=upper_bound(x+1,x+n+1,x[p]+r)-x-1;
                    if(x[p]+r>=x[n])
                    {
                        r=0;
                        b+=s[n]-s[p-1];
                    }
                    else
                    {
                        r=0;
                        b+=s[px]-s[p-1];
                    }
                }
                else
                {
                    int px=upper_bound(x+1,x+n+1,x[p]+r)-x-1;
                    if(x[p]+r>=x[n])
                    {
                        rf=n;
                    }
                    else
                    {
                        rf=px;
                    }
                    if(gt(p,rf)<=(b-s[p-1]))
                    {
                        r=0;
                        b+=s[rf]-s[p-1];
                    }
                    else
                    {
                        int ret=query(lf,rf,p);
                        rx=ret;
                        b+=s[ret-1]-s[p-1];
                        r-=(x[ret]-x[p]);
                        flag=0;
                        p=rx;
                    }
                }
            }
            else
            {
                 if(x[p]-x[lx]>r)
                {
                    r=0;
                    continue;
                }
                else
                {
                    r-=x[p]-x[lx];
                    p=lx;
                }
                int lf=1,rf=p;
                if(gt(p,n)<=(b-s[p-1]))
                {
                    int px=upper_bound(x+1,x+n+1,x[p]+r)-x-1;
                    if(x[p]+r>=x[n])
                    {
                        r=0;
                        b+=s[n]-s[p-1];
                    }
                    else
                    {
                        r=0;
                        b+=s[px]-s[p-1];
                    }
                }
                else
                {
                    int px=upper_bound(x+1,x+n+1,x[p]+r)-x-1;
                    if(x[p]+r>=x[n])
                    {
                        rf=n;
                    }
                    else
                    {
                        rf=px;
                    }
                    if(gt(p,rf)<=(b-s[p-1]))
                    {
                        r=0;
                        b+=s[rf]-s[p-1];
                    }
                    else
                    {
                        int ret=query(lf,rf,p);
                        rx=ret;
                        b+=s[ret-1]-s[p-1];
                        r-=(x[ret]-x[p]);
                        flag=0;
                        p=rx;
                    }
                }
            }
        }
    }*/
    return 0;
}
