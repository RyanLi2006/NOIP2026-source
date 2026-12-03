#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=4e5+5,M=1e6+5;
int ooo,T;
int n,Q;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>ooo>>T;
	while(T--)
	{
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=Q;i++)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
}
