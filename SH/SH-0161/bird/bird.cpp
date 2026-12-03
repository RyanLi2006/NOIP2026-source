#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
using namespace std;
const int N=5e4+8;
typedef long long ll;
const ll MOD=1e9+7;
ll read()
{
	ll sign=1,base=0;
	char ch;
	ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-') sign=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0')
	{
		base=(base<<3)+(base<<1)+ch-'0';
		ch=getchar();
	}
	return base*sign;
 } 
ll ans=0;
int sta[N];
ll c,t,n,p,a[N];

void dfs(int now,int sum)
{
	if(now==n+1)
	{
		bool flag=1;
		int maxn=-1,minn=n+1;
		for(int i=1;i<=n;i++)
		{
			
			if(sta[i]!=sta[sta[i]]) {return;}
			if(sta[i]==0)
			{
				if(maxn>i)  return;
			}
			maxn=max(maxn,sta[i]);
			if(sta[i]!=0) {minn=min(minn,sta[i]);}
		 }
		int rec=1;
		for(int i=1;i<=sum;i++)
		{
			rec=(rec*p)%MOD;
		}
		ans=(ans+rec)%MOD;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		sta[now]=i;
		dfs(now+1,sum+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		memset(sta,0,sizeof sta);
		n=read();p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		ans=0;
		dfs(1,0);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
