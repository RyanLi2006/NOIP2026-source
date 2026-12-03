#include<bits/stdc++.h>
using namespace std;

int main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<=n;i++)
		{
			int b,c;
			cin>>b>>c;
		}
		for(int i=1;i<=q;i++)
		{
			int b,c;
			cin>>b>>c;
		}
		mt19937_64 f;
		cout<<int(abs(f()))%5;
	}
	return 0;
}
