#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll maxn=5e5+5;

ll n,q,a[maxn],x[maxn],nxt[maxn],pre[maxn],lst[maxn],sum[maxn];
ll mn[maxn];

void sub1()
{
    cin>>n>>q;
    for(ll i=1;i<=n;i++) cin>>a[i];
    for(ll i=1;i<=n;i++) cin>>x[i];
    for(ll o=1;o<=q;o++)
    {
        ll b,y,r;cin>>b>>y>>r;
        ll st=0;
        for(ll i=1;i<=n;i++)
        {
            nxt[i]=i+1;
            lst[i]=i-1;
            if(x[i]>y&&!st) st=i;
        }
        if(!st)
        {
            if(o!=q) cout<<b<<' ';
            else cout<<b;
            continue;
        }

        ll drct=1,cnt=0;
        while(r&&st<=n&&st>=1&&cnt<=1)
        {
            if(abs(x[st]-y)>r) break;
            r-=abs(x[st]-y);
            y=x[st];
            if(b>=a[st])
            {
                cnt=0;
                b+=a[st];
                nxt[lst[st]]=nxt[st];
                lst[nxt[st]]=lst[st];
            }
            else
            {
                cnt++;
                drct^=1;
            }

            if(drct==1) st=nxt[st];
            else st=lst[st];
        }
        if(o!=q) cout<<b<<' ';
        else cout<<b;
    }
    cout<<'\n';
}

bool check(ll pos,ll y,ll r,ll b)
{
    ll len=x[pos]-y;
    if(len<=r&&b>=mn[pos]) return true;
    return false;
}

void sub2()
{
    cin>>n>>q;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        mn[i]=a[i]-sum[i-1];
        mn[i]=max(mn[i],mn[i-1]);
    }

    for(ll i=1;i<=n;i++) cin>>x[i];

    for(ll i=1;i<=q;i++)
    {
        ll b,y,t;cin>>b>>y>>t;
        ll l=1,r=n,ans=0;
        while(l<=r)
        {
            ll mid=(l+r)>>1;
            if(check(mid,y,t,b))
            {
                ans=mid;
                l=mid+1;
            }
            else r=mid-1;
        }
        if(i!=q) cout<<b+sum[ans]<<' ';
        else cout<<b+sum[ans];
    }
    cout<<'\n';
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ll C,T;cin>>C>>T;
    if(C<=9)
    {
        while(T--) sub1();
        return 0;
    }

    if(C>=15&&C<=17)
    {
        while(T--) sub2();
        return 0;
    }

    return 0;
}
