#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5009;
const int mod=1e9+7;
int g,t;
int n,m;
int a[MAXN];
int w[MAXN],C[MAXN];
queue<string> q;
vector<string> e;
set<string> S;
void bfs()
{
	S.clear();
	e.clear();
	while(!q.empty())
	{
		string s=q.front();
		q.pop();
		if(S.find(s)!=S.end())
		continue; 
		S.insert(s);
		e.push_back(s);
		for(int i=0;i<n;i++)
		{
			w[i+1]=(int)(s[i]-'0');
			C[i+1]=w[i+1];
		}
		string wt="";
		for(int i=1;i<=n;i++)
		{
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					for(int k=l;k<=r;k++)
					{
						C[k]=i;
					}
					wt="";
					for(int k=0;k<n;k++)
					{
						wt+=(char)(C[k+1]+'0');
						C[k+1]=w[k+1];
					}
					if(S.find(wt)==S.end())
					{
						q.push(wt);
					}
				}
			}
		}
	}
}
void solve()
{
	cin>>n>>m;
	string s="";
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s+=(char)(a[i]+'0');
	}
	q.push(s);
	bfs();
	ll ansl=0;
	for(auto qwq:e)
	{
		string s=qwq;
		ll p=0;
		for(int i=0;i<n;i++)
		{
			p=(p+(int)(s[i]-'0'));
		}
		ll a=m,b=p,ans=1;
		while(b)
		{
			if(b&1)  ans=(ans*a)%mod;
			a=(a*a)%mod;
			b=(b>>1);
		}
		ansl=(ansl+ans)%mod;
	}
	cout<<ansl<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>g>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
