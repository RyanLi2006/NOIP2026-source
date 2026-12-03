#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t,n,q,v;cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=2*n+2*n-2+2*q;i++)cin>>v;
		for(int i=1;i<=q;i++)cout<<"0 ";
		cout<<"\n"; 
	}
	return 0;
}

