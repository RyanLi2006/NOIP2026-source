#include <bits/stdc++.h>
//#define DEBUG
#define int long long
using namespace std; 

#ifdef DEBUG
	#define DB(...) __VA_ARGS__
#else
	#define DB(...)
#endif

int _C,_T;
int a,b,ans;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%lld%lld",&_C,&_T);
	while(_T--)
	{
		scanf("%lld%lld",&a,&b);
		int ans=a*b/__gcd(a,b);
		if(a>b)swap(a,b);
		int d=b-a;
		for(int i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				int j=d/i;
				int aa=(a/i+(a%i>0))*i;
				ans=min(ans,aa*(d+aa)/__gcd(aa,d+aa));
				aa=(a/j+(a%j>0))*j;
				ans=min(ans,aa*(d+aa)/__gcd(aa,d+aa));
			}
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
