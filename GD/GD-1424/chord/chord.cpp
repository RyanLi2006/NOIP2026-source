#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int testnum,T;scanf("%lld%lld",&testnum,&T);
	while(T--)
	{
		int x,y;scanf("%lld%lld",&x,&y);
		if(x>y)swap(x,y);
		int d=y-x,ans=1ll<<60;
		if(!d){printf("%lld\n",x);continue;}
		for(int i=1;i*i<=d;i++)if(d%i==0)
		{
			int k=d/i;
			if(x%k==0&&y%k==0)ans=min(ans,x*y/k);
			else if(x%k==y%k)ans=min(ans,(x/k+1)*k*(y/k+1));
			k=i;
			if(x%k==0&&y%k==0)ans=min(ans,x*y/k);
			else if(x%k==y%k)ans=min(ans,(x/k+1)*k*(y/k+1));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
