#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()
{
	int a,b;
	int d,n,m,x,D;
	scanf("%lld%lld",&a,&b);
	if  (a==b)
	{
		printf("%lld\n",a);
		return ;
	}
	if (a<b) 
	{
		swap(a,b);
	}
	
	int ans=LONG_LONG_MAX;
	for (int i=1;i*i<=(a-b);i++)
	{
		if ((a-b)%i!=0)
		{
			continue;
		}
		
		d=i;
		m=(b+i-1)/i;
		x=m*d-b;
		if ((a+x)%d==0)
		{
			n=(a+x)/d;
			ans=min(ans,n*m*d);
		}
		
		D=(a-b)/i;
		m=(b+D-1)/D;
		x=m*D-b;
//		cout<<x<<":"<<endl;
		if ((a+x)%D==0)
		{
			n=(a+x)/D;
			ans=min(ans,n*m*D);
		}
	}
	
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		solve();
	}
	return 0;
}
