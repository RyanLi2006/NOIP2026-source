#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll a[N];
ll x[N];
int n,q;
ll sum[N];
ll solve(ll b,ll pos,ll lim)
{
    if(pos>x[n])
    {
        return b;
    }
    int id=upper_bound(x+1,x+1+n,pos)-x;
    int l=id-1,r=id;
    int d=1;
    ll cur_pos=pos;
    ll t=0;
    while(lim>=t)
    {
        if(d)
        {
            if(r>n)
            {
                return b;
            }
            ll s=x[r]-cur_pos;
            if(s+t>lim)
            {
                return b;
            }
            cur_pos+=s;
            t+=s;
            if(b>=a[r])
            {
                b+=a[r];
                r++;
            }
            else
            {
                d=0;
                if(b<a[l])
                {
                    return b;
                }
            }
        }
        else
        {
            if(l<1)
            {
                return b;
            }
            ll s=cur_pos-x[l];
            if(s+t>lim)
            {
                return b;
            }
            cur_pos-=s;
            t+=s;
            if(b>=a[l])
            {
                b+=a[l];
                l--;
            }
            else
            {
                d=1;
                if(b<a[r])
                {
                    return b;
                }
            }
        }
    }
    return b;
}
ll solveB(ll b,ll pos,ll lim)
{
    if(pos>x[n])
    {
        return b;
    }
    int id=upper_bound(x+1,x+1+n,pos)-x;
    int l=id-1,r=id;
    int d=1;
    ll cur_pos=pos;
    ll t=0;
    while(lim>=t)
    {
        if(d)
        {
            if(r>n)
            {
                return b;
            }
            if(b>=30)
            {
                cur_pos+=lim-t;
                int final=upper_bound(x+r,x+1+n,cur_pos)-x-1;
                b+=sum[final]-sum[r-1];
                return b;
            }
            ll s=x[r]-cur_pos;
            if(s+t>lim)
            {
                return b;
            }
            cur_pos+=s;
            t+=s;
            if(b>=a[r])
            {
                b+=a[r];
                r++;
            }
            else
            {
                d=0;
                if(b<a[l])
                {
                    return b;
                }
            }
        }
        else
        {
            if(l<1)
            {
                return b;
            }
             if(b>=30)
            {
                cur_pos-=lim-t;
                int final=lower_bound(x+1,x+1+l,cur_pos)-x;
                b+=sum[l]-sum[final-1];
                return b;
            }
            if(b>=30)
            {
                
            }
            ll s=cur_pos-x[l];
            if(s+t>lim)
            {
                return b;
            }
            cur_pos-=s;
            t+=s;
            if(b>=a[l])
            {
                b+=a[l];
                l--;
            }
            else
            {
                d=1;
                if(b<a[r])
                {
                    return b;
                }
            }
        }
    }
    return b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    ll b;//gongjili
    ll y;//zuobiao
    ll r;//shichang
    if(c>=10&&c<=12)
    {
          while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                sum[i]=0;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>x[i];
            }
            for(int i=1;i<=n;i++)
            {
                sum[i]=sum[i-1]+a[i];
            }
            while(q--)
            {
                cin>>b>>y>>r;
                cout<<solveB(b,y,r)<<" ";
            }
            cout<<"\n";
        }
    }
    else
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>x[i];
            }
            while(q--)
            {
                cin>>b>>y>>r;
                cout<<solve(b,y,r)<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}