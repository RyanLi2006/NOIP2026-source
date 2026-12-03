#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		long long x,y;
		cin>>x>>y;
		if(max(x,y)-min(x,y)==0)
		{
			cout<<x<<'\n';
		}
		else if(max(x,y)-min(x,y)==1)
		{
			cout<<x*y<<'\n';
		}
		else
		{
			cout<<max(x,y)<<'\n';
		}
	}
	return 0;
}
