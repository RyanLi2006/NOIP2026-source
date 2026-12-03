#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>x>>y,ans=x*y/__gcd(x,y);
		if(x>y)
			swap(x,y);
		if(x==y)
		{
			cout<<x<<'\n';
			continue;
		}
		for(int i=1;i*i<=y-x;i++)
			if((y-x)%i==0)
			{
				int z=ceil(1.0*x/i)*i;
				ans=min(ans,z*(y+z-x)/__gcd(z,y+z-x)),z=ceil(1.0*x/((y-x)/i))*(y-x)/i,ans=min(ans,z*(y+z-x)/__gcd(z,y+z-x));
			}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
g++ chord.cpp -o chord -std=c++14 -O2 -Wall
*/
/*
//freopen
you bu qi
luogu uid:984809
qiao ke li hao chi
*/