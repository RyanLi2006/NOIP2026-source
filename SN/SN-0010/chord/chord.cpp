//SN-0010 YangRuibin TYZ
#include<bits/stdc++.h>
using namespace std;
#define int long long
int type,T,a,b;
int gcd(int x,int y)
{
	if(!x||!y)return x|y;
	return gcd(y,x%y);
}
void solve()
{
	scanf("%lld%lld",&a,&b);
	if(a>b)swap(a,b);
	int ans=a/gcd(a,b)*b;
	int c=b-a;
	for(int k=1;k<=c/k;k++)
	{
		if(c%k)continue;
		if(k>=a)
		{
			int na=k;
			int nb=b+na-a;
			ans=min(ans,nb);
		}
		if(c/k>=a)
		{
			int na=c/k;
			int nb=b+na-a;
			ans=min(ans,nb);
		}
	}
	int d=(a+c-1)/c;
	int na=c*d;
	int nb=b+na-a;
	ans=min(ans,na/gcd(na,nb)*nb);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&type,&T);
	while(T--)solve();
	return 0;
}

