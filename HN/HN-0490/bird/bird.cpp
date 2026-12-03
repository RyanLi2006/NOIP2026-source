#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int fastpow(int a,long long b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=1ll*res*a%MOD;
		a=1ll*a*a%MOD;
		b>>=1;
	}
	return res;
}
int n,p;
int a[5010];
map<string,bool> mp;
int ans=0;
void dfs(int x,long long sum,string s)
{
	if(mp.find(s)!=mp.end()) return ;
	mp[s]=1;
	if(x>n)
	{
		ans=(1ll*ans+fastpow(p,sum))%MOD;
		return ;
	}
	string ss=s;
	ss+=(char)a[x]+'0';
	dfs(x+1,sum+a[x],ss);
	for (int i=x;i<=n;i++)
	{
		for (int j=x;j<=i;j++)
		{
			ss=s;
			for (int k=x;k<=i;k++)
				ss+=(char)j+'0';
			dfs(i+1,sum+(i-x+1)*j,ss);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&p);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		mp.clear();
		ans=0;
		string s="";
		dfs(1,0,s);
		printf("%d\n",ans);
	}
	return 0;
}
