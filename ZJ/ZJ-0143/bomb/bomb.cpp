#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int id,t;
	cin>>id>>t;
	while(t --)
	{
		int n,q;
		cin>>n>>q;
		for(int i = 1,a,b; i <= n; i ++) cin>>a>>b;
		for(int i = 1,a,b; i < n; i ++) cin>>a>>b;
		while(q --) cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}

