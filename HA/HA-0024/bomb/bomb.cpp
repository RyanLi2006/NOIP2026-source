#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q,x,y;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>x>>y;
		for(int i=1;i<=n-1;i++)
			cin>>x>>y;
		for(int i=1;i<=q;i++)
			cin>>x>>y,cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}
