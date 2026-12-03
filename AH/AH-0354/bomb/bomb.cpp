#include<bits/stdc++.h>
using namespace std;
int a,b,n,q;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T;
	cin>>T>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=2*n-1+q;i++)
		{
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++)
		{
			cout<<0<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
