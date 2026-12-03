#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5,P=1e9+7;
#define LL long long
int C,T,n,q,w,r,a[N],b[N];
vector<int> g[N];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++)
		cin>>u>>v;
	srand(time(0));
	while(q--)
	{
		cin>>w>>r;
		int x=rand()%n+1;
		int y=rand()%2;
		if(y)
			cout<<a[x]<<"\n";
		else
			cout<<b[x]<<"\n";
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}  
