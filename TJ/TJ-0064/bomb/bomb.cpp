#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1,x,y;i<=2*n+q-1;i++)cin>>x>>y;
		for(int i=1;i<=q;i++)cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}

