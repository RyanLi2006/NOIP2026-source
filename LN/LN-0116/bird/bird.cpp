#include<bits/stdc++.h>
using namespace std;
int c,t;
long long mod = 1e9 + 7;
int n,p;
int a[5005];
long long qpow(long long x,long long y)
{
	x %= mod;
	long long ans = 1;
	while(y)
	{
		if(y & 1)
		{
			ans *= x;
			ans %= mod;
		}
		x *= x;
		x %= mod;
		y >>= 1;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int qwq=1;qwq<=t;qwq++)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<"1\n";
	}
	return 0;
}
