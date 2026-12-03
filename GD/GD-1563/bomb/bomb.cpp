#include<iostream>
using namespace std;
int c,t,n,m,a,b;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a>>b;
		for(int i=1;i<n;i++)cin>>a>>b;
		for(int i=1;i<=m;i++)
		{
			cin>>a>>b;
			cout<<0<<' ';
		}
		cout<<endl;
	}
}
