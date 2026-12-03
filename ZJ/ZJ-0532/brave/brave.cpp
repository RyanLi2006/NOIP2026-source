#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=2e6+10;
constexpr int INF=(LLONG_MAX>>1)-1ll;
constexpr int shangxian=1e18+10;
int f[maxn],w[maxn];
signed main()
{
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);
int c=INF,t,a,b,n,x,y,r1,q;
cin>>c>>t;
f[0]=-INF;
while(t--)
{
cin>>n>>q;
for(int i=1;i<=n;++i)cin>>f[i];
for(int i=1;i<=n;++i)cin>>w[i];


w[n+1]=INF;
for(int i=1;i<=q;++i)
{
cin>>x>>y>>r1;
int o=lower_bound(w+1,w+1+n+1,y)-w;
int l=o-1,r=o,e=1,m=0;
while(1)
{
if(e)
{
    r1-=(w[r]-y);
    y=w[r];
    if(r1<0)break;
    if(f[r]<=x) {
        x+=f[r];if(++r>n)break;m=0;
        }
    else {e^=1;if(++m>=2)break;}
}
else
{
r1-=(y-w[l]);
y=w[l];
if(r1<0)break;
if(f[l]<=x)
{
    x+=f[l];if(--l<1)break;m=0;
}
else {e^=1;if(++m>=2)break;}
}
}
cout<<x<<" ";
}
cout<<'\n';
}
return 0;
}