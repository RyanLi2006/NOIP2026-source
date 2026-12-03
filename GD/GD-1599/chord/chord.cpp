#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,g[10010],k,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0x3f3f3f3f3f3f3f3f;
		k=0;
		cin>>a>>b;
		if(a>b)	swap(a,b);
		int s=b-a;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=s;i++)
		{
			if(s%i==0)
			{
				g[++k]=i;
				if(s/i!=i)	g[++k]=s/i;	
			}
		}
		for(int i=1;i<=k;i++)
		{
			int x;
			if(a%g[i]==0)
				x=0;
			else
				x=g[i]-a%g[i];
			ans=min(ans,(a+x)*(b+x)/g[i]);
//			cout<<g[i]<<" "<<x<<" "<<(a+x)*(b+x)/g[i]<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}
