#include<iostream>
#include<stdio.h>
#include<queue>
#include<vector>
#include<string.h>

using namespace std;
//big#Surprise@26

const int N=5e3,mod=1e9+7,L=4e7;

int c,T;
int n,p;
int a[N+1];

inline int qp(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=(1ll*res*a)%mod;
		a=(1ll*a*a)%mod,b>>=1;
	}
	
	return res;
}

queue<vector<int> > q; bool vis[L+1]; int ans;
vector<int> te;
inline int ccc()
{
	int res=0;
	for(int k:te) res=(res*(n+1))+k;
	return res;
}
inline void bfs()
{
	for(int i=1;i<=n;i++) te.push_back(a[i]);
	memset(vis,0,sizeof(vis));
	
	q.push(te),vis[ccc()]=true;
	while(!q.empty())
	{
		vector<int> now=q.front(); q.pop();
		
		int sum=0;
		for(int k:now)
		{
			sum+=k;
		}
		ans=(ans+qp(p,sum))%mod;
		
		for(int i=1;i<=n;i++)
		{
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++)
					for(int b=l;b<=r;b++)
					{
						te=now;
						int g=ccc();
						if(vis[g]) continue;
						q.push(te),vis[g]=true;
					}
		}
	}
	
	return;
}

int main()
{
	ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		
		ans=0;
		bfs();
		
		cout<<ans<<'\n';
	}

	return 0;
}

