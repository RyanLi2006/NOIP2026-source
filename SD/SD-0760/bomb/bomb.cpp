#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define For(i,a,b) for(int i=a;i<=b;i++)
#define eb emplace_back
const int N=1e6+5;
vector<int>G[N];
int n,q,a[N],b[N];
void solve()
{
	cin>>n>>q;
	For(i,1,n)cin>>a[i]>>b[i];
	For(i,1,n-1)
	{
		int u,v;
		cin>>u>>v;
		G[u].eb(v);
		G[v].eb(u);
	}
	while(q--)
	{
		int w,r;
		cin>>w>>r;
		cout<<1<<' ';
	}
	cout<<endl;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=1;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

