#include<bits/stdc++.h>
using namespace std;
#define int long long
int calc(int a,int b)
{
	return a*b/__gcd(a,b);
}
void solve()
{
	int a,b;scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	if(a==1){printf("%lld\n",b);return;}
	int c=b-a;
	if(c==0){printf("%lld\n",a);return;}
	if(c==1){printf("%lld\n",a*b);return;}
	int ans=calc(a,b);
	int x=c-b%c;if(x==c)x=0;
	ans=min(ans,calc(a+x,b+x));
	for(int i=2;i<=sqrt(c+1);i++)
	{
		if(c%i!=0)continue;
		x=i-b%i;if(x==i)x=0;
		ans=min(ans,calc(a+x,b+x));
		int j=c/i;
		x=j-b%j;if(x==j)x=0;
		ans=min(ans,calc(a+x,b+x));
	}
	printf("%lld\n",ans);return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;scanf("%lld%lld",&c,&t);
	while(t--)solve();
	return 0;
}
