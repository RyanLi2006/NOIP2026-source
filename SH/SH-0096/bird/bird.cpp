#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=5e5+5;
const int mod=1e9+7;
int c,t;
int n,p;
int fac[maxn];
int a[maxn];
int cache[20][20][400][20];
bool mem[20][20][400][20];

int dfs(int cur,int maxi,int sum,int mini)
{
	if(cur==n+1)
	{
		return fac[sum];
	}
	if(mem[cur][maxi][sum][mini])
	{
		return cache[cur][maxi][sum][mini];
	}
	int ret=0;
	for(int i=cur;i<=n;i++)
	{
		ret+=dfs(cur+1,max(maxi,i),sum+i,mini);
		//显露出将来的颜色，说明过去的所有颜色都被覆盖在这种颜色之下了，直到至少i+1才会出现
		ret%=mod;
	}
	//如果maxi比cur小，说明现在可以随便染过去的颜色，否则过去的颜色都不能染。maxi以前的可以染吗？可以。 
	if(maxi<cur)
	{
		for(int i=mini;i<cur;i++)
		{
			ret+=dfs(cur+1,maxi,sum+i,mini);
			ret%=mod;
		}
		if(a[cur]==0)
		{
			ret+=dfs(cur+1,maxi,sum,cur+1);
			ret%=mod;
		}
	} 
	mem[cur][maxi][sum][mini]=1;
	cache[cur][maxi][sum][mini]=ret;
	return ret;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t-->0)
	{
		memset(mem,0,sizeof(mem));
		cin>>n>>p;
		fac[0]=1;
		for(int i=1;i<400;i++)
		{
			fac[i]=fac[i-1]*p;
			fac[i]%=mod;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<dfs(1,0,0,1)<<endl;
	}
	return 0;
} 
