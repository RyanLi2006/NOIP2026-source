#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first 
#define se second
#define pii pair<int,int>
#define pb push_back

inline int read()
{
	int x;
	cin>>x;
	return x;
}

const int mod=1e9+7;

int sub=0;
int n,p;
int a[5010];
vector<int>b;
map<vector<int>,int>vis; 

inline int mypow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
			res*=a,res%=mod;
		a*=a,a%=mod;b>>=1;
	}
	return res;
}

inline void dfs(int c,vector<int>now)
{
	if(vis[now])
		return ;
	vis[now]=1;
	for(int i=1;i<=n;i++)
	{
		for(int l=i;l>=1;l--)
			for(int r=i;r<=n;r++)
			{
				vector<int>lst;lst=now;
				for(int k=l;k<=r;k++)
					now[k-1]=i;
				dfs(c+1,now);
				now=lst;
			}
	}
		
}

int cnt[50];

inline void work()
{
	n=read(),p=read();vis.clear();b.clear();
	for(int i=1;i<=n;i++)
		a[i]=read();
	if(sub<=2)
	{
		for(int i=1;i<=n;i++)
			b.pb(a[i]);
		dfs(1,b);
		int ans=0;
		for(auto i:vis)
		{
			int res=0;
			for(auto j:i.fi)
				res+=j;
			cnt[res]++;
			ans+=mypow(p,res),ans%=mod;
		}
		cout<<ans<<'\n';
		return ;
	}
}	

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	sub=read();int T=read();while(T--) work();
	return 0;	
}
/*
0 1
5 1
1 2 3 4 5
*/

