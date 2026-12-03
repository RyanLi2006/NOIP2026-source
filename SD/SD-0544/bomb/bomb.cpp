#include<bits/stdc++.h>
using namespace std;

const int N=2e5+10,Q=1e6+10;

int c,t,n,q,a[N],b[N],u[N],v[N],w[Q],r[Q];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++) cin>>u[i]>>v[i];
	for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
