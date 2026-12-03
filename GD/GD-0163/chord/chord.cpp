#include<bits/stdc++.h>
#define int long long
using namespace std;
int csd,qt,a,b;
void solve()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0)
	{
		cout<<b<<"\n";
		return;
	}
	if(a>b-a)
	{
		int x=b-a;
		if(a%x==0)
		{
			cout<<a*b/__gcd(a,b)<<"\n";
			return;
		}
		int aa=(a/x+1)*x;
		int bb=(b/x+1)*x;
		cout<<aa*bb/__gcd(aa,bb)<<"\n";
	}
	else
	{
		int ans=a*b/__gcd(a,b);
		int x=b-a;
		for(int i=1;i*i<=x;i++)
		{
			if(x%i==0)
			{
				if(i>=a)
				{
					ans=min(ans,i*(b+i-a)/__gcd(i,b+i-a));
				}
				if(x/i>=a)
				{
					ans=min(ans,x/i*(b+x/i-a)/__gcd(x/i,b+x/i-a));
				}
			}
		}
		cout<<ans<<"\n";
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>csd>>qt;
	while(qt--) solve();
	return 0;
}
