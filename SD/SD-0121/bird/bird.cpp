#include<bits/stdc++.h>
#define ll long long
using namespace std;
int read()
{
	int x=0,flag=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')flag=-1;
	for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return x*flag;
}
const int N = 1e6+6;
bool mp[N];
int n;
void split(vector<int> &s,int S)
{
	s.clear();
	for(int i=1;i<=n;i++)s.push_back(S%10),S/=10;
	reverse(s.begin(),s.end()); 
}
int merge(vector<int> &s)
{
	int w=0;
	for(int i=1;i<=n;i++)w*=10,w+=s[i-1];
	return w;
}
void dfs(int S) 
{
	if(mp[S])return ;
	mp[S]=1;
	vector<int> s;
	split(s,S) ;
	vector<int> lst = s;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;++r)
			{
				s=lst;
				for(int j=l;j<=r;j++)s[j-1]=i;
				int w = merge(s);
				dfs(w);
			}
		}
	}
}
ll p;
ll power[N];
const int mod = 1e9+7; 
void solve()
{
	n=read(),p=read();
	for(int i=0;i<=N-5;i++)mp[i]=0;
	vector<int> s;
	for(int i=1;i<=n;i++)s.push_back(read());
	power[0]=1;
	for(int i=1;i<=n*n;i++)power[i]=power[i-1]*p%mod; 
	dfs(merge(s));
	ll ans=0;
	for(int i=0;i<=N-5;i++)
	{
		if(mp[i])
		{
			split(s,i);int w=0;
			for(int x:s)w+=x;
			ans+=power[w];ans%=mod;
		}
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read();
	int t=read();while(t--)solve();
	return 0;
}

