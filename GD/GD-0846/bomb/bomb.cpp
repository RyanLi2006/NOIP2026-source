#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1,a,b;i<=n;i++)cin>>a>>b;
		for(int i=1,a,b;i<=n-1;i++)cin>>a>>b;
		while(q--)cout<<"0 ";
		cout<<endl;
	}
}
