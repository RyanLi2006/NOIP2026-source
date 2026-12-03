#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,d,ans;
void calc(int p)
{
	int s=b/p,x;
	if(s*p==b)
	{
		x=0;
	}
	else
	{
		x=(s+1)*p-b;
	}
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	return;
}
void solve()
{
	cin>>a>>b;
	if(a>b)
	{
		swap(a,b);
	}
	d=b-a;
	ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
			calc(i);
			calc(d/i);
		}
	}
	cout<<ans<<"\n";
	return;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); 
	cin>>C>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
