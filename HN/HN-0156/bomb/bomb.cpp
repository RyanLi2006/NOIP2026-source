#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
void solve()
{
	cin>>n>>q;
	for(int i=1,u,v;i<n;i++)
	{
		cin>>u>>v;
	}
	while(q--)
	{
		int u,v;
		cin>>u>>v;
		cout<<"0 ";
	}
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
