//背水一战
//放手一博
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c;
int a[500005],b[500005],y[500005];
ll x[500005],lim[500005];
void solve1()
{
    ll n,q;
    cin>>n>>q;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;++i)
    {
        cin>>x[i];
    }
    for(int i=1;i<=q;++i)
    {
        cin>>b[i]>>y[i]>>lim[i];
        ll p=b[i],timenow=0,pnow=y[i],side=1;
        deque<pair<int,int>>l,r;
        for(int j=1;j<=n;++j)
        {
            if(x[j]<y[i])
            {
                l.push_back({x[j],a[j]});
            }
            else
            {
                r.push_back({x[j],a[j]});
            }
        }
        while(true)
        {
            if(side==1)
            {
                if(r.empty())
                {
                    break;
                }
                int pl=r.front().first,pwr=r.front().second;
                timenow+=pl-pnow;
                if(timenow>lim[i])
                {
                    break;
                }
                pnow=pl;
                if(pwr<=p)
                {
                    p+=pwr;
                    r.pop_front();
                }
                else
                {
                    side=0;
                    if(l.empty()||l.back().second>p)
                    {
                        break;
                    }
                }
            }
            else
            {
                if(l.empty())
                {
                    break;
                }
                int pl=l.back().first,pwr=l.back().second;
                timenow+=pnow-pl;
                if(timenow>lim[i])
                {
                    break;
                }
                pnow=pl;
                if(pwr<=p)
                {
                    p+=pwr;
                    l.pop_back();
                }
                else
                {
                    side=1;
                    if(r.empty()||r.front().second>p)
                    {
                        break;
                    }
                }
            }
        }
        cout<<p<<" ";
    }
    cout<<"\n";
    return;
}
ll needp[500005],arrtime[500005],psum[500005];
void solvec()
{
    ll n,q;
    cin>>n>>q;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
        needp[i]=(psum[i-1]>=a[i]?needp[i-1]:max(needp[i-1],a[i]-psum[i-1]));
        psum[i]=psum[i-1]+a[i];
    }
    for(int i=1;i<=n;++i)
    {
        cin>>x[i];
    }
    for(int i=1;i<=q;++i)
    {
        cin>>b[i]>>y[i]>>lim[i];
        ll p1=upper_bound(needp+1,needp+n+1,b[i])-needp-1,p2=upper_bound(x+1,x+n+1,lim[i]+y[i])-x-1;
        cout<<psum[min(p1,p2)]+b[i]<<" ";
    }
    cout<<"\n";
    return;
}
bool flag=true;
void solveb()
{
    ll n,q;
    cin>>n>>q;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
        psum[i]=psum[i-1]+a[i];
    }
    for(int i=1;i<=n;++i)
    {
        cin>>x[i];
    }
    for(int i=1;i<=q;++i)
    {
        cin>>b[i]>>y[i]>>lim[i];
        ll p=b[i],timenow=0,pnow=y[i],side=1,nowat=0;
        deque<pair<int,pair<int,int>>>l,r;
        ll pli=upper_bound(x+1,x+n+1,y[i])-x;
        for(int j=max<ll>(1,pli-40);j<=min<ll>(n,pli+40);++j)
        {
            if(x[j]<y[i])
            {
                l.push_back({j,{x[j],a[j]}});
            }
            else
            {
                r.push_back({j,{x[j],a[j]}});
            }
        }
        while(true)
        {
            if(side==1)
            {
                if(r.empty())
                {
                    break;
                }
                if(p>=30)
                {
                    ll plc=upper_bound(x+1,x+n+1,pnow+lim[i]-timenow)-x-1;
                    p+=psum[plc]-psum[r.front().first-1];
                    break;
                }
                ll pl=r.front().second.first,pwr=r.front().second.second;
                timenow+=pl-pnow;
                if(timenow>lim[i])
                {
                    break;
                }
                pnow=pl;
                nowat=r.front().first;
                if(pwr<=p)
                {
                    p+=pwr;
                    r.pop_front();
                }
                else
                {
                    side=0;
                    if(l.empty()||l.back().second.second>p)
                    {
                        break;
                    }
                }
            }
            else
            {
                if(l.empty())
                {
                    break;
                }
                if(p>=30)
                {
                    ll plc=lower_bound(x+1,x+n+1,pnow-lim[i]+timenow)-x-1;
                    //cerr<<plc;
                    p+=psum[l.back().first]-psum[plc];
                    break;
                }
                int pl=l.back().second.first,pwr=l.back().second.second;
                timenow+=pnow-pl;
                if(timenow>lim[i])
                {
                    break;
                }
                pnow=pl;
                nowat=l.back().first;
                if(pwr<=p)
                {
                    p+=pwr;
                    l.pop_back();
                }
                else
                {
                    side=1;
                    if(r.empty()||r.front().second.second>p)
                    {
                        break;
                    }
                }
            }
        }
        cout<<p<<" ";
    }
    cout<<"\n";
}
int pre[500005],suf[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    ll t;
    cin>>c>>t;
    for(int i=1;i<=t;++i)
    {
        if(c<=9)
        {
            solve1();
        }
        else if(c>=15&&c<=17)
        {
            solvec();
        }
        else if(c>=10&&c<=12)
        {
            //cerr<<"!";
            solveb();
        }
        else
        {
            solve1();
        }
    }
    return 0;
}
//finished solve1 at 10:08,优势在我
//finished solvec at 10:30
//finished solveb at 12:56,封神