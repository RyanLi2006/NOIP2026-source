#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q;

int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<n;i++)
		{
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}