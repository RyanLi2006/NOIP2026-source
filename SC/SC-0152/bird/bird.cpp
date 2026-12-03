#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,p,a[5005],po[5005],ans;
map<string,bool>mp;
bool vis[5005];
inline int read(void)
{
	int f=1,ret=0;
	char c;
	c=getchar();
	if(c=='-')f=-1;
	else if(c>='0'&&c<='9')ret=c-'0';
	while(1)
	{
		c=getchar();
		if(c>='0'&&c<='9')ret=ret*10+(c-'0');
		else break;
	}
	return f*ret;
}
void Main(void);
signed main(void)
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	t=read();t=read();
	while(t--)
	{
		Main();
	}
}
inline int Qpow(int d,int z)
{
	int ret=1;
	while(z>0)
	{
		if(z%2==1)ret=(ret*d)%1000000007;
		d=d*d%1000000007;
		z/=2;
	}
	return ret;
}
void dfs(int now,string s)
{
	if(now>n)
	{
		if(!mp[s])
		{
			mp[s]=true;
			int z=0;
			for(int i=1;i<=n;i++)z+=(s[i]-'0');
			ans=(ans+Qpow(p,z))%1000000007;
		}
		return;
	}
	string t;
	dfs(now+1,s);
	for(int i=1;i<=now;i++)
	{
		for(int j=now;j<=n;j++)
		{
			t="";
			for(int k=i;k<=j;k++)t+=char(now+'0');
			dfs(now+1,s.substr(0,i)+t+s.substr(j+1,n+1));
		}
	}
}
void Main(void)
{
	ans=0;
	mp.clear();
	string s="";
	cin>>n>>p;
	for(int i=1;i<=n+1;i++)s+=" ";
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=a[i]+'0';
	//cout<<s<<endl;
	for(int i=1;i<=n;i++)
		po[i]=i;
	do
	{
		dfs(1,s);
	}while(next_permutation(po+1,po+n+1));
	cout<<ans<<endl;
}