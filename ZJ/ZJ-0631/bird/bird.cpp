#include<bits/stdc++.h>
using namespace std;

int C,T;

long long p,mod=1000000007,s,a[5005],ans;

long long ksm(long long x,long long k,long long mod)
{
	long long ans=1;
	while(k)
	{
		if(k&1)ans=ans*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ans;
}

void solve()
{
	1111;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

