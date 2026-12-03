#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3fll
#define pii pair<int,int>
#define uint unsigned long long
#define debug() cout<<"come here\n";
using namespace std;
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		f=(c=='-'?-1:f);
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
void writech(int x,char ch)
{
	write(x);
	putchar(ch);
}
const int mod=1e9+7;
int qpow(int a,int b)
{
	int ret=1;
	while(b)
	{
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
map<string,int> mp;
queue<string> q;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C=read(),T=read();
	while(T--)
	{
		int n=read(),p=read();
		mp.clear();
		string s="";
		for(int i=1;i<=n;i++)
		{
			int x=read();
			s+=(char)(x+'0');
		}
		q.push(s);
		mp[s]=1;
		while(q.size())
		{
			string u=q.front();
			q.pop();
			for(int i=1;i<=n;i++)
			{
				for(int l=i-1;l>=0;l--)
				{
					for(int r=i-1;r<n;r++)
					{
						string v=u;
						for(int j=l;j<=r;j++)
						{
							v[j]=i+'0';
						}
						if(mp[v])continue;
						mp[v]=1;
						q.push(v);
					}
				}
			}
		}
		int ans=0;
		for(auto x:mp)
		{
			int sum=0;
			for(auto c:x.first)
			{
				sum+=c-'0';
			}
//			cout<<x.first<<'\n';
			ans=(ans+qpow(p,sum))%mod;
		}
		writech(ans,'\n');
	}
	return 0;
}
