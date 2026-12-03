#include<bits/stdc++.h>
#define int long long
using namespace std;

int C,T,n,m;

inline int solve(int d)
{
	int x=(d-n%d)%d;
	return (n+x)*(m+x)/d;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		if(n>m) swap(n,m);
		int ans=n*m/__gcd(n,m);
		for(int i=1;i*i<=m-n;i++)
			if((m-n)%i==0)
			{
				ans=min(ans,solve(i));
				if(i*i!=m-n) ans=min(ans,solve((m-n)/i));
			}
		cout<<ans<<'\n';
	} 
	return 0;
}
