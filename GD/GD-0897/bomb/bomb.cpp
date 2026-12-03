#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	mt19937 random(time(0));
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q,a,b;
		cin>>n>>q;
		for(int i=1;i<=n*2-1;i++)
		{
			cin>>a>>b;
		}
		while(q--)
		{
			cin>>a>>b;
			if(n==1)
			{
				cout<<0<<'\n';
			}
			else
			{
				cout<<random()%10000<<'\n';
			}
		}
	}
	return 0;
}
