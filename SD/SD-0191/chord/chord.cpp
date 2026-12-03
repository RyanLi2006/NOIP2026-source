#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd()
{
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return x;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=rd(),t=rd();
	while(t--)
	{
		int a=rd(),b=rd(),d=max(a-b,b-a),ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=d;i++)
			if(d%i==0)
			{
				int x=i-a%i;
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
				x=d/i-a%(d/i);
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
		cout<<ans<<'\n';
	}
	return 0;
}
