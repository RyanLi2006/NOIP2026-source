#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		int sub=a-b;
		long long ans=1ll*a*b;
		for(int i=1;i*i<=sub;i++)
		{
			if(sub%i==0)
			{
				int k=b/i+(b%i==0?0:1);
				ans=min(ans,1ll*i*k*k+1ll*sub*k);
				k=b/(sub/i)+(b%(sub/i)==0?0:1);
				ans=min(ans,1ll*(sub/i)*k*k+1ll*sub*k);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
