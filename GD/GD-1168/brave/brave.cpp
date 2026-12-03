#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,_;

ll n,q;
ll a[500005],x[500005],pre[500005];
void solve_1()
{
    ll jj1=0,jj2=0;
    cin>>n>>q;
    for(ll i=1;i<=n;i++)cin>>a[i],jj1=max(jj1,a[i]),jj2+=a[i],pre[i]=pre[i-1]+a[i];
    a[0]=a[n+1]=1e18;
    for(ll i=1;i<=n;i++)cin>>x[i];

    while(q--)
    {
        ll b,y,r;
        cin>>b>>r>>y;
        ll L,R;
        L=lower_bound(x+1,x+1+n,r)-x-1;R=L+1;
        // cout<<L<<' '<<R<<' ';
        for(ll op=1;;op=1-op)
        {
            // cout<<L<<' '<<R<<' '<<y<<'\n';
            if(op)
            {
                while(R<=n)
                {
                    if(b>=jj1)
                    {
                        ll bg=upper_bound(x,x+1+n,r+y)-x-1;
                        b+=pre[bg]-pre[R-1];
                        R=bg+1;
                        break;
                    }
                    
                    if(b>=a[R]&&x[R]-r<=y)b+=a[R],R++;
                    else break;
                }
                y-=2*(x[R]-r);
            }
            else
            {
                while(L>=1)
                {
                    if(b>=jj1)
                    {
                        ll bg=lower_bound(x+1,x+2+n,r-y)-x;
                        b+=pre[L]-pre[bg-1];
                        L=bg-1;
                        break;
                    }
                    
                    if(b>=a[L]&&r-x[L]<=y)b+=a[L],L--;
                    else break;
                }
                y-=2*(r-x[L]);
            }
            if(y<=0||(b<a[L]&&b<a[R])||L==0||R==n+1)break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

ll po[500005];
void solve_2()
{
    cin>>n>>q;
    for(ll i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
    a[0]=0;
    for(ll i=1;i<=n;i++)cin>>x[i];

    ll sum1=0;
    for(ll i=1;i<=n;i++)sum1+=a[i-1],po[i]=max(a[i]-sum1,po[i-1]);

    while(q--)
    {
        ll b,y,r;
        cin>>b>>y>>r;

        ll L=0,R=n;
        while(L<R)
        {
            ll mid=(L+R+1)>>1;
            if(po[mid]<=b&&x[mid]-y<=r)L=mid;
            else R=mid-1;
        }

        cout<<pre[L]+b<<' ';
    }
    cout<<'\n';
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>_;
    while(_--)
    {
        if(15<=c&&c<=17)solve_2();
        else solve_1();
    }

    return 0;
}