#include <bits/stdc++.h>
using namespace std;
#define int long long
int o,t;
int kkk(int a,int c)
{
	for(int i=c/a;i>=1;i--)
		if(c%i==0) return c/i;
}
int calc(int a,int b)
{
	int c=b-a;
	if(a==b) return a;
	if(c==1) return a*b;
	if(a%c==0) return a/__gcd(a,b)*b;
	if(a<c) return b+kkk(a,c)-a;
	return c*calc(a/c+1,b/c+1);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&o,&t);
	while(t--)
	{
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		printf("%lld\n",calc(a,b));
	}
	return 0;
}
