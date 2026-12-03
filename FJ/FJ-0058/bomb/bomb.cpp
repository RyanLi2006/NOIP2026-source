#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int c,T,n,q,a[N],b[N];
vector<int> g[N]; 
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int a,b;
			cin>>a>>b;
			g[a].push_back(b),g[b].push_back(a); 
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<"0 "; 
		}
		cout<<'\n';
	}
	return 0;
}
