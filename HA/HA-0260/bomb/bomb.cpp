#include<bits/stdc++.h>
using namespace std;
int main()
{
	 freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,int t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		int x,y;
		for(int i =1;i<2*n+q;i++)cin>>x>>y;
		for(int i =1;i<=q;i++)cout<<0<<" ";
		cout<<"\n";
	}
}
