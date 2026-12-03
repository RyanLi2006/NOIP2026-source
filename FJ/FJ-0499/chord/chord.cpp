#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	int c1,T;
	long long a,b,c,div,ans;
	cin>>c1>>T;
	while(T--)
	{
		ans=1e18;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		c=max(a,b)-min(a,b);
		for(int i=1;1ll*i*i<=c;i++)
		{
			if(c%i)
			{
				continue;
			}
			div=i;
			ans=min(ans,((a-1)/div+1)*((b-1)/div+1)*div);
			div=c/i;
			ans=min(ans,((a-1)/div+1)*((b-1)/div+1)*div);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
