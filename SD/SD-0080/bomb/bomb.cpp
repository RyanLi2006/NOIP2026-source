#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<stack>
#include<vector>
#include<map>
#include<set>

using namespace std;

const int N=2e5+5;

int c,t;

int n,q;
long long a[N];
long long qz[N];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>a[i];
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++) qz[i]=qz[i-1]+a[i];
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
	}
	while(q--)
	{
		long long w,r;
		cin>>w>>r;
		
		cout<<qz[max(n-w,0ll)]<<" ";
	}
	cout<<"\n";
	return ;
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
