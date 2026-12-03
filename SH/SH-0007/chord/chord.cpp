#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve()
{
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)
	{
		printf("%lld\n",a);
		return;
	}
	int c=b-a;
	int ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=c;i++)if(!(c%i))
	{
		int j=c/i;
		int x=((a-1)/i+1)*i-a;
		int aa=a+x,bb=b+x;
		int l=aa*bb/__gcd(aa,bb);
		ans=min(ans,l);
		x=((a-1)/j+1)*j-a;
		aa=a+x,bb=b+x;
		l=aa*bb/__gcd(aa,bb);
		ans=min(ans,l);
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
}
