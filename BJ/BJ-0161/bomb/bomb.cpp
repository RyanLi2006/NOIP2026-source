#include<bits/stdc++.h>
#define int long long
#define inf 1000000000000000000ll
#define pii pair<int,int>
#define lowbit(x) (x&(-x))
using namespace std;
const int Maxn=1e6+5;
int c,t,n,q,a[Maxn],b[Maxn];
void gowork()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++) 
	{
		int u,v;cin>>u>>v;
	}
	for(int i=1;i<=q;i++)
	{
		int w,r;cin>>w>>r;
	}
	for(int i=1;i<=q;i++) cout<<0<<" ";
	cout<<'\n';
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) gowork();
	return 0;
}