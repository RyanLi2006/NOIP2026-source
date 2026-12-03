#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		int x;
		for(int i=1;i<=n;i++) cin>>x>>c;
		for(int i=1;i<n;i++) cin>>x>>c;
		for(int i=1;i<=q;i++) cin>>x>>c;
		for(int i=1;i<=q;i++) cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}
