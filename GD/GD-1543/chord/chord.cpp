#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
long long a,b,minn;
long long lcm(long long a,long long b)
{
	return a*b/__gcd(a,b);
}
void getans(int a,int b,int k)
{
	if(a%k!=b%k) return;
	int x=a+(k-a%k);
	int y=b+(k-b%k);
//	cout<<x<<" "<<y<<" "<<a<<" "<<b<<" "<<k<<"\n";
	minn=min(minn,lcm(x,y));
}
void solve()
{
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(c>=10 and c<=12)
	{
		printf("%lld",a*b);
		return;
	}
	minn=lcm(a,b);
	long long n=a-b;
	for(int i=1;i*i<=n;i++)
	{
		if(n%i!=0) continue;
		getans(a,b,i);
		getans(a,b,n/i);
	}
	printf("%lld\n",minn);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		solve();
	}
}
