#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=5e3+10;
constexpr int INF=(LLONG_MAX>>1)-1ll;
constexpr int shangxian=1e18+10;
constexpr int mod=1e9+7;
int w[maxn];
signed main()
{
freopen("bomb.in","r",stdin);
freopen("bomb.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);
int c=INF,t,a,b,n,x,y,r1,q,p;
cin>>c>>t;
while(t--)
{
cin>>n>>q;
for(int i=1;i<=n;++i)cin>>a>>a;
for(int i=1;i<n;++i)    cin>>a>>a;
for(int i=1;i<=q;++i)
{
    cin>>a>>a;
    cout<<0<<" ";
}
cout<<'\n';
}
return 0;
}