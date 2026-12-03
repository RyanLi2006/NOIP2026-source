#include<bits/stdc++.h>
using namespace std;
#define LL long long
int c,T;
LL a,b,ans;
inline LL read()
{
	LL x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
		f=(c=='-')?-1:f,c=getchar();
	while(isdigit(c))
		x=(x<<3)+(x<<1)+c-'0',c=getchar();;
	return x*f;
}
inline void solve()
{
	ans=9e18;
	a=read(),b=read();
	if(a>b) swap(a,b);
	if(a==b)
	{
		printf("%lld\n",a);
		return ;
	}
	const int t=sqrt((int)b-a);
	for(int i=1;i<=t;++i)
		if((b-a)%i==0)
		{
			LL x=i;
			while(x<a||__gcd(x,b-a)!=i) x+=i;
			ans=min(ans,1LL*(a+x-a)/i*(b+x-a));
			x=(b-a)/i;LL y=(b-a)/i;
			while(x<a||__gcd(x,b-a)!=y) x+=y;
			ans=min(ans,1LL*(a+x-a)/y*(b+x-a));
		}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
