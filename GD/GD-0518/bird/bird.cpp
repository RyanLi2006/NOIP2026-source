#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll m,n,p,a[37],anss[1337],ans,k[37],cc[37],kk[37];
void check()
{
	int s=0,cnt=n;
	for(int i=1,j=1;i<=n;i++)
	{
		s+=k[i];
		if(k[i]==a[i])
		{
			cnt--;
			continue;
		}if(!cc[k[i]])return;
		kk[j++]=k[i];
	}
	cnt=unique(kk+1,kk+1+cnt)-kk-1;
	for(int i=2;i<=cnt;i++)
	{
		if(kk[i]<=kk[i-1])return ;
	}
//	for(int i=1;i<=n;i++)cout<<k[i]<<" ";cout<<endl;
	ans+=anss[s];
	while(ans>=mod)ans-=mod;
}
void dfs(int x)
{
	if(x>n)
	{
		check();
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		k[x]=i;
		if(i==x)cc[i]=1;
		dfs(x+1);
		if(i==x)cc[i]=0;
	}
}
int C,T;
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		p%=mod;m=n*n;
		anss[0]=1;ans=0;
//		cout<<m<<":";
		for(int i=1;i<=m;i++)
		{
			anss[i]=anss[i-1]*p;anss[i]%=mod;
//			cout<<anss[i]<<" ";
		}
//		cout<<endl;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
