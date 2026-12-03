#include<bits/stdc++.h>
using namespace std;
long long ans,a,b;
const long long m=500000;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	cin>>T>>T;
	while(T--)
	{
		cin>>a>>b;
		ans=1e18;
		for(int i=1;i<=m;i++)
		{
			long long aa=ceil(a*1.0/i)*i,bb=ceil(b*1.0/i)*i;
			if(aa-a==bb-b)
			{
				long long k=aa*bb/__gcd(aa,bb);
				ans=min(ans,k);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
