#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
const int N=5005;
int c,t;
int n,p;
int a[N];
int s[N];
long long sum;
long long ans;
bool vis[N];
long long qpow(long long a,long long b)
{
	long long res=1;
	long long c=a;
	while(b)
	{
		if(b&1)
		{
			res*=c;
			res%=mod;
		}
		c*=c;
		c%=mod;
		b>>=1;
	}
	return res;
}
bool dfs(int rt,int x,bool flag)
{
	if(vis[x]) return false;
	vis[x]=1;
	if(s[x]!=a[x]&&s[x]!=x)
	{
		if(s[x]==0&&a[x]!=0) return false;
		return dfs(rt,s[x],1);
	}
	else return true;
}
bool check(int x)
{
	for(int i=1;i<=n;i++)
	{
		s[i]=x%(n+1);
		x/=(n+1);
		sum+=s[i];
	}
	reverse(s+1,s+n+1);
	//for(int i=1;i<=n;i++) cout<<s[i];
	//cout<<endl;
	for(int i=1;i<=n;i++)
	{
		memset(vis,false,sizeof(vis));
		if(s[i]==0&&a[i]!=0) return false;
		if(s[i]==a[i]||s[i]==i) continue;
		if(s[i]!=a[i]&&s[i]!=i&&(s[s[i]]==a[s[i]]&&a[s[i]]!=s[i])) return false;
		if(!dfs(i,i,0)) return false;
	}
	memset(vis,false,sizeof(vis));
	for(int i=1;i<=n;i++)
	{
		if(s[i]==0)
		{
			for(int j=1;j<i;j++)
			{
				vis[s[j]]=1;
			}
		}
		if(vis[s[i]]) return false;
	}
	return true;
}
int main()
{
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<pow(n+1,n);i++)
		{
			sum=0;
			if(check(i))
			{
				for(int j=1;j<=n;j++) cout<<s[j];
				cout<<endl;
				//cout<<1<<endl;
				ans+=qpow(p,sum);
				ans%=mod;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
