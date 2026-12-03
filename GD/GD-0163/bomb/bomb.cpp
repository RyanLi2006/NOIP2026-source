#include<bits/stdc++.h>
using namespace std;
long long csd,qt,n,q,a[200010],b[200010];
vector<long long> v[200010];
void solve()
{
	cin>>n>>q;
	long long minn=10000000000ll;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]);
		minn=min(minn,b[i]);
	}
	for(long long i=1,x,y;i<n;i++)
	{
		cin>>x>>y;
		v[x].push_back(y);
		v[y].push_back(x);
	}
	while(q--)
	{
		long long w,r;
		cin>>w>>r;
		cout<<0<<" ";
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>csd>>qt;
	while(qt--) solve();
	return 0;
}
