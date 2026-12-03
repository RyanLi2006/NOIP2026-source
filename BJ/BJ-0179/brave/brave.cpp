#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define sit set<pair<ll,ll> >::iterator
#define fi first
#define se second
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
const int N=5e5+5,mod=1e9+7,base=131;

int c,t;
int n,q;
ll a[N],x[N],sum[N],d[N],mx[N];
ll solve(ll b,ll y,ll r)
{
    set<pair<ll,ll> > st;
    unordered_map<ll,bool> mp;
    rep(i,1,n) st.insert({x[i],a[i]});
    ll dir=1,nx=y,na=b;
    while(true)
    {
        if(dir==1)
        {
            sit pos=st.upper_bound({nx,0});
            if(pos==st.end()) break;
            ll newx=(*pos).fi,newa=(*pos).se;
            if(newx-nx>r) break;
            else if(newx-nx==r)
            {
                na+=(na>=newa?newa:0);
                break;
            }
            else
            {
                r-=newx-nx;
                nx=newx;
                if(na>=newa) na+=newa,st.erase(pos);
                else if(mp[newx]) break;
                else mp[newx]=1,dir*=-1;
            }
        }
        else
        {
            sit pos=st.lower_bound({nx,0});
            if(pos==st.begin()) break;
            pos--;
            ll newx=(*pos).fi,newa=(*pos).se;
            if(nx-newx>r) break;
            else if(nx-newx==r)
            {
                na+=(na>=newa?newa:0);
                break;
            }
            else
            {
                r-=nx-newx;
                nx=newx;
                if(na>=newa) na+=newa,st.erase(pos);
                else if(mp[newx]) break;
                else mp[newx]=1,dir*=-1;
            }
        }
    }
    return na;
}
int main()
{
    //freopen("data.in","r",stdin);
    //freopen("std.out","w",stdout);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i],d[i]=a[i]-sum[i-1];
        rep(i,1,n) mx[i]=max(mx[i-1],d[i]);
        rep(i,1,n) cin>>x[i];
        while(q--)
        {
            ll b,y,r;
            cin>>b>>y>>r;
            
            cout<<solve(b,y,r)<<" ";
        }
        cout<<endl;
    }
    return 0;
}
//11:36
//I love Luo Tianyi forever!