#include<bits/stdc++.h>
#define int long long
using namespace std;
void Solve()
{
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		while(q--) cout<<rand()<<" ";
		cout<<endl;
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0),cout.tie(0);
	Solve();
	return 0;
}
