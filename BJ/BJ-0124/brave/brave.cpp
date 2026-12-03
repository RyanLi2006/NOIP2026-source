#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>
#include <numeric>
#define int long long
using namespace std;
constexpr int N=5e5+3,Q=5e5+3;
int a[N],x[N],s[N];
int c;
namespace subC
{
    int c[N];
    void solve()
    {
        int n,q;
        cin>>n>>q;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            // if (id==393) cerr<<a[i]<<' ';
        }
        // if (id==393) cerr<<'\n';
        c[0]=-1e18;
        for (int i=1;i<=n;i++)
        {
            cin>>x[i];
            c[i]=max(c[i-1],a[i]-s[i-1]);
            // if (id==393) cerr<<x[i]<<' ';
        }
        // if (id==393) cerr<<'\n';
        while (q--)
        {
            int b,y,t;
            cin>>b>>y>>t;
            int r=upper_bound(c+1,c+1+n,b)-c-1;
            int rr=upper_bound(x+1,x+1+n,t+y)-x-1;
            cout<<b+s[min(r,rr)]<<' ';
        }
        cout<<'\n';
    }
}
void solve()
{
    int n,q;
    cin>>n>>q;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        // if (id==393) cerr<<a[i]<<' ';
    }
    // if (id==393) cerr<<'\n';
    for (int i=1;i<=n;i++)
    {
        cin>>x[i];
        // if (id==393) cerr<<x[i]<<' ';
    }
    // if (id==393) cerr<<'\n';
    while (q--)
    {
        int b,y,t;
        cin>>b>>y>>t;
        //if (id==393) cerr<<b<<' '<<y<<' '<<t<<'\n';
        int nxt=lower_bound(x+1,x+1+n,y)-x;
        int l=nxt,r=nxt-1;
        while (t>=0)
        {
            int lp=l,rp=r;
            r=n;
            for (int i=rp+1;i<=n;i++)
            {
                t-=x[i]-y;
                y=x[i];
                if (t<0||b+s[i-1]-s[l-1]<a[i])
                {
                    r=i-1;
                    break;
                }
                // if (t<0) break;
            }
            if (t<0||r==n)
            {
                // cout<<b+s[r]-s[l-1]<<'\n';
                break;
            }
            l=1;
            for (int i=lp-1;i>=1;i--)
            {
                t-=y-x[i];
                y=x[i];
                if (t<0||b+s[r]-s[i]<a[i])
                {
                    l=i+1;
                    break;
                }
            }
            if (t<0||l==1)
            {
                // cout<<b+s[r]-s[l-1]<<'\n';
                break;
            }
            if (l==lp&&r==rp)
            {
                break;
            }
        }
        // cout<<l<<' '<<r<<'\n';
        cout<<b+s[r]-s[l-1]<<' ';
    }
    cout<<'\n';
}
signed main()
{
    // freopen(R"(/home/rdfz/BJ-0124/sample/brave/brave7.in)","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>c>>t;
    while (t--)
    {
        if (15<=c&&c<=17) subC::solve();
        else solve();
    }
}
