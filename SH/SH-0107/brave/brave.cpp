#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll a[N],x[N];
ll s[N];
int n,Q;
ll b,y,r;
namespace BF{
bool vst[N];
bool dir;
ll p;
void solve()
{
    for(int q=1;q<=Q;q++)
    {
        cin>>b>>y>>r;
        p=lower_bound(x+1,x+1+n,y)-x;
        dir=0;
        fill(vst+1,vst+1+n,0);
        while(r>0)
        {
            if(a[lower_bound(x+1,x+1+n,y)-x]>b&&a[lower_bound(x+1,x+1+n,y)-x-1]>b)break;
            if(!dir)
            {
                while(p<=n&&y+r>=x[p])
                {
                    if(vst[p])p++;
                    r-=(x[p]-y);
                    y=x[p];
                    if(b>=a[p])
                    {
                        b+=a[p];
                        vst[p]=1;
                        p++;
                    }
                    else break;
                }
                if(p>n||y+r<x[p])break;
                dir=!dir;
                p--;
            }
            else
            {
                while(p>=1&&y-r<=x[p])
                {
                    if(vst[p])p--;
                    r-=(y-x[p]);
                    y=x[p];
                    if(b>=a[p])
                    {
                        b+=a[p];
                        vst[p]=1;
                        p--;
                    }
                    else break;
                }
                if(p<1||y-r>x[p])break;
                dir=!dir;
                p++;
            }
        }
        cout<<b<<" ";
    }
    cout<<'\n';
}
};
namespace SP{
ll st,ed,us;
void solve()
{
    for(int q=1;q<=Q;q++)
    {
        cin>>b>>y>>r;
        ed=lower_bound(x+1,x+1+n,y)-x;
        st=ed-1;
        us=x[ed]-y;
        while(s[ed-1]-s[st]+y>=a[st]||s[ed-1]-s[st]+y>=a[ed])
        {
            while(us<r&&ed<=n&&s[ed-1]-s[st]+y>=a[ed])ed++,us+=x[ed]-x[ed-1];
            if(ed>n)break;
            us+=x[ed]-x[st];
            if(us>r)break;
            while(us<r&&st>=1&&s[ed-1]-s[st]+y>=a[st])st--,us+=x[st+1]-x[st];
            if(st<1)break;
            us+=x[ed]-x[st];
            if(us>r)break;
        }
        if(ed>n)
        {
            cout<<a[n]-a[st]+b<<' ';
            continue;
        }
        if(st<1)
        {
            cout<<a[ed-1]+b<<' ';
            continue;
        }
        cout<<a[ed-1]-a[st]+b<<' ';
    }
    cout<<'\n';
}
};
signed main()
{
	 freopen("brave.in","r",stdin);
	 freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>Q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        if(C==1)BF::solve();
        else SP::solve();
    }
	return 0;
}
