#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const ll N=5e5+10,inf=1e18;
ll c,t,n,q,a[N],x[N],sum[N];

ll getx(ll y)
{
    ll l=0,r=n+1;
    while(l+1!=r)
    {
        ll mid=(l+r)>>1;
        if(y<x[mid])r=mid;
        else l=mid;
    }
    return r;
}

ll solve_c(ll b,ll y,ll r)
{
    ll L=0,R=n+1;
    while(L+1!=R)
    {
        ll mid=(L+R)>>1;
        if(y<x[mid])R=mid;
        else L=mid;
    }
    ll p=L;
    L=0,R=p;
    while(L+1!=R)
    {
        ll mid=(L+R)>>1;
        if(b+sum[mid-1]>=a[mid])L=mid;
        else R=mid;
    }
    return b+sum[L];
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(ll i=1;i<=n;i++)cin >> a[i];
        for(ll i=1;i<=n;i++)cin >> x[i];
        for(ll i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        x[0]=-inf;x[n+1]=inf;
        while(q--)
        {
            ll b=0,y=0,r=0;
            cin >> b >> y >> r;
            ll p=getx(y);
            ll L=p-1,R=p,s=1;
            if(c<=9)
            {
                while(r>0)
                {
                    ll flag=1;
                    if(s==1&&r>=x[R]-y&&R!=n+1)
                    {
                        r-=x[R]-y;
                        y=x[R];
                        if(b>=a[R])b+=a[R],R++,flag=0;
                        else if(b>=a[L])s=0,flag=0;
                    }
                    if(s==0&&r>=y-x[L]&&L!=0)
                    {
                        r-=y-x[L];
                        y=x[L];
                        if(b>=a[L])b+=a[L],L--,flag=0;
                        else if(b>=a[R])s=1,flag=0;
                    }
                    if(flag)break;
                }
                cout << b << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
