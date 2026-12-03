#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=700000,mod=1e9+7;
int n,p,s;
LL ans;
int cnt;
bool vis[N];
int P[100];
int c[7];
queue<int>q;
struct opt
{
	int x,l,r;
}e[N];
void init()
{
	cnt=0;
	for(int i=1;i<=n;++i)
		for(int l=1;l<=i;++l)
			for(int r=i;r<=n;++r)
				e[++cnt]={i,l,r};
	P[0]=1;
	for(int i=1;i<=40;++i)
		P[i]=(LL)P[i-1]*p%mod;
}
int f(int x,int op)
{
	memset(c,0,sizeof c);
	for(int i=n;i>=1;--i)
		c[i]=x%10,x/=10;
	for(int i=e[op].l;i<=e[op].r;++i)
		c[i]=e[op].x;
	int res=0;
	for(int i=1;i<=n;++i)
		res=res*10+c[i];
	return res;
}
int val(int x)
{
	int sum=0;
	while(x)
		sum+=x%10,x/=10;
	return P[sum];
}
void bfs()
{
	vis[s]=1;
	q.push(s);
	while(q.size())
	{
		int u=q.front();q.pop();
		ans=(ans+val(u))%mod;
		for(int i=1;i<=cnt;++i)
		{
			int v=f(u,i);
			if(!vis[v])
			{
				vis[v]=1;
				q.push(v);
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%d %d",&C,&T);
	while(T--)
	{
		memset(vis,0,sizeof vis);
		scanf("%d %d",&n,&p);
		init();
		s=0;
		for(int i=1;i<=n;++i)
		{
			int x;
			scanf("%d",&x);
			s=s*10+x;
		}
		ans=0;
		bfs();
		cout<<ans<<"\n";
	}
	return 0;
}
