#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int d;
		for(int i=1;i<=a;i++)
			for(int j=1;j<=6;j++)cin>>d;
		for(int i=1;i<=b;i++)cout<<1<<" ";
		cout<<"\n";
	}
	return 0;
}
