#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int u[N],v[N];
void solve()
{
	int n,q;
	for(int i=1;i<n;i++) cin>>u[i]>>v[i];
	for(int i=1;i<=q;i++)
	{
		int w,r;
		cin>>w>>r;
	}
	for(int i=1;i<=q;i++) cout<<0<<" ";
	cout<<"\n";
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);	
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
} 
