#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b,s,ta,tb;
	long long ans;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(a==b)
			ans=a;
		else
		{
			ans=inf;
			s=b-a;
			for(int j=1;j<=sqrt(s);j++)
				if(s%j==0)
				{
					ta=(a-1)/j+1;
					tb=(b-1)/j+1;
					ans=min(ans,1ll*ta*tb*j);
					ta=(a-1)/(s/j)+1;
					tb=(b-1)/(s/j)+1;
					ans=min(ans,1ll*ta*tb*(s/j));
				}
		}
		cout<<ans<<endl;
	}
	return 0;
}
