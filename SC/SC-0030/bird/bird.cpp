#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int maxn=5e3+10,inf=1e18,mod=1e9+7;
inline int read()
{
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return x*f;
}
int n,p,c,T,tmp[maxn],a[maxn],pw[maxn],pre[maxn],vst[maxn],ans;
void input()
{
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
}
map<vector<int>,bool> mp; 
void dfs(int pos)
{
	if(pos==n+1) 
	{
		int sum=0;
		vector<int> vec;
		vec.clear();
		for(int i=1;i<=n;i++) 
		{
			if(tmp[i]) vec.push_back(tmp[i]);
			else vec.push_back(a[i]);
		}
		if(mp[vec]) return;
		mp[vec]=1;
		for(int i=0;i<n;i++) sum+=vec[i];
		(ans+=pw[sum])%=mod;
		return;	
	}
	bool f=0;
	for(int i=0;i<=n;i++)
	{
		if(i==0 and c!=3)
		{
			bool flag=1;
			for(int j=1;j<=pos-1;j++)
			{
				if(tmp[j]>=pos) flag=0;
			}
			if(flag)
			{
				f=1,tmp[pos]=0;
				dfs(pos+1);
			}
		}
		else if(i)
		{
			bool flag=1;
			for(int j=1;j<=pos-1;j++)
			{
				if(!tmp[j] and i<=j) flag=0;
				if(tmp[j]>=pos and i<=j) flag=0;
			}
			if(flag)
			{
				tmp[pos]=i;
				dfs(pos+1); 
			}
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		input();
		mp.clear();
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
