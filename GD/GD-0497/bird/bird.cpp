#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7,N=5005;
int c,T,n,q,a[N],b[N];
long long ans;
long long pw(int x)
{
	long long c=q,add=1;
	while(x>0)
	{
		if(x%2==1) add=add*c%mod;
		c=c*c%mod,x>>=1;
	}
	return add%mod;
}
int ck(int x)
{
	if(b[x]==x) return 1;
	if(a[x]!=0&&b[x]==0) return 0;
	for(register int i=b[x];i<=x-1;++i) 
		if(b[i]<b[x]||b[i]>=x) return 0;
	for(register int i=x+1;i<=b[x];++i)
		if(b[x]<b[i]||b[i]<=x) return 0;
	return 1;
}
int check()
{
	for(register int i=1;i<=n;++i)
		if(a[i]!=b[i]&&ck(i)==0) return 0;
	return 1;
} 
void dfs(int x,int sum)
{
	if(x==n+1)
	{
		if(check()==1) ans=(ans+pw(sum))%mod;
		return;
	}
	for(register int i=0;i<=n;++i) b[x]=i,dfs(x+1,sum+i);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q; q%=N,ans=0;
		for(register int i=1;i<=n;++i) cin>>a[i];
		if(n<=6)
		{
			dfs(1,0);
			cout<<ans<<endl;
		}
	}
	return 0;
}
