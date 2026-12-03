#include <bits/stdc++.h>
using namespace std;
const int maxn=1e1+5;
long long a,b,c,ans;
long long gcd(long long x,long long y)
{
	long long z=x%y;
	while(z>0)
		x=y,y=z,z=x%y;
	return y;
}
void solve()
{
	scanf("%d%d",&a,&b);
	if(a<b)
		swap(a,b);
	c=a-b;
	ans=a*b/gcd(a,b);
	for(int i=1;i*i<=c;i++)
		if(c%i==0)
		{
			long long x=(a+i-1)/i*i,y=(b+i-1)/i*i;
			ans=min(ans,x*y/gcd(x,y));
			x=(a+c/i-1)/(c/i)*(c/i),y=(b+c/i-1)/(c/i)*(c/i);
			ans=min(ans,x*y/gcd(x,y));
		}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int TT = 1;
	scanf("%d",&TT);
	scanf("%d",&TT);
	while (TT--)
		solve();
}
