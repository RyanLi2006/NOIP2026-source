#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p,a[5005],b[5005];
long long ans;
long long pow(int a)
{
	long long res=1,b=p;
	while(a)
	{
		if(a%2==1) res=res*b%mod;
		b=b*b%mod;
		a/=2;
	}
	return res;
}
void dfs(int now,int k,int maxn,int sum)
{
	if(now>n)
	{
		ans=(ans+pow(sum))%mod;
		return;
	}
	if(now>maxn)
	{
		b[now]=0;
		dfs(now+1,now+1,maxn,sum);
	}
	for(int i=k;i<=n;i++)
	{
		b[now]=i;
		if(i>now) dfs(now+1,now+1,max(maxn,i),sum+i);
		else dfs(now+1,k,max(maxn,i),sum+i);
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		ans=0;
		cin >> n >> p;
		for(int i=1;i<=n;i++) cin >> a[i];
		dfs(1,1,0,0);
		cout << ans << endl;
	}
	return 0;
}
