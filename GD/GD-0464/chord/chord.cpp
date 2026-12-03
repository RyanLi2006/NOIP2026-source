#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T,a,b;scanf("%lld%lld",&c,&T);
	while(T--)
	{
//		cout<<T<<endl;
		scanf("%lld%lld",&a,&b);
		if(a==b){printf("%lld\n",a);continue;}
		int u=abs(a-b),ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=u;i++) if(u%i==0)
		{
			int v=(a+i-1)/i*i-a;
			ans=min(ans,(a+v)*(b+v)/__gcd(a+v,b+v));	
			if(i*i!=u)
			{
				int ni=u/i;
				v=(a+ni-1)/ni*ni-a;
				ans=min(ans,(a+v)*(b+v)/__gcd(a+v,b+v));	
			} 
		}
		printf("%lld\n",ans);
	}	
	return 0;
 } 
