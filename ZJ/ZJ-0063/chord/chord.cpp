#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n,m,x,idx,p[100010];
void solve()
{
	idx=0;
	for(int i=1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			p[++idx]=i;
			if(i!=x/i)
			p[++idx]=x/i;
		}
	}
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		if(n==m)
		{
			cout<<n<<'\n';
			continue;
		}
		x=abs(n-m);
		solve();
		ll ans=1e18;
		for(int i=1;i<=idx;i++)
		{
			int cnt=((p[i]-n)%p[i]+p[i])%p[i];
			ans=min(ans,1ll*(n+cnt)*(m+cnt)/p[i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
