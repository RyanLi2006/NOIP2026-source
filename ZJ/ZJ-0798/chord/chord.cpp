#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,x,y,ans,n,sn;
int gcd(int x,int y)
{
	if(x>y) swap(x,y);
	if(x==0) return y;
	return gcd(y%x,x);
}
int answer(int x,int y,int gl)
{
	x+=gl-y%gl;
	y+=gl-y%gl;
	if(gcd(x,y)!=gl) return 1e18; 
	return x/gcd(x,y)*y;
}
signed main()
{
	freopen("chord.in","r",stdin);
//	freopen("chord6.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&x,&y);
		ans=x*y/gcd(x,y);
		n=abs(x-y);
		sn=sqrt(n);
		for(int i=1;i<=sn;i++)
		if(n%i==0)ans=min(ans,min(answer(x,y,i),answer(x,y,n/i)));
		printf("%lld\n",ans);
	}
	return 0;
} 
