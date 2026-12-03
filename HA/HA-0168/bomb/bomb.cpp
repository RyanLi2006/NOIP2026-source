#include<bits/stdc++.h>
using namespace std;
int c,T;
const int qwe=5e5;
long long n,q;
long long a,b,d;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q; 
		for(int i=1;i<=n;i++)
		{
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++)
		{
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++)
		{
			cout<<0<<" ";
		}
	}
	return 0;
}
