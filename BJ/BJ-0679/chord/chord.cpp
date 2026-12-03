#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,d;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		d=b-a;
		long long ans=1ll*a/__gcd(a,b)*b;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i)continue;
			int j=d/i,x=(a+i-1)/i*i,y=(a+j-1)/j*j;
			ans=min(ans,min(1ll*y*(d+y)/j,1ll*x*(d+x)/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}