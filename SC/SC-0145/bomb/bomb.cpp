#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[200005],b[200005],res[200005];
int h[200005],tot,vi[200005],mx[200005][2],ans;
int f[200005],d[200005],cnt,h1[200005],tot1;
queue<int>qe;
struct ed{
	int v;int nxt;
}e[500005],e1[500005];
void add(int u,int v)
{
	e[++tot]={v,h[u]};
	h[u]=tot;
}
void add1(int u,int v)
{
	e1[++tot1]={v,h1[u]};
	h1[u]=tot1;
}
int fd(int x)
{
	if(f[x]==x)return x;
	return f[x]=fd(f[x]);
}
void mg(int x,int y)
{
	x=fd(x);y=fd(y);
	if(x==y)return;
	f[x]=y;
	cnt--;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int i,j,k,u,v,o;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(i=1;i<=n;i++)h[i]=0;
		tot=0;
		for(i=1;i<n;i++)
		{
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		while(q--)
		{
			cin>>u>>v;
			ans=0;
			for(i=0;i<(1ll<<n);i++)
			{
				o=0;
				for(j=1;j<=n;j++)
				{
					if(i&(1ll<<(j-1)))o++;
				}
				if(o>u+1)continue;
				for(j=1;j<=n;j++)f[j]=j,d[j]=0;
				cnt=n;
				for(j=1;j<=n;j++)
				{
					if((i&(1ll<<(j-1)))==0)continue;
					for(k=h[j];k;k=e[k].nxt)
					{
						if((i&(1ll<<(e[k].v-1)))==0)continue;
						d[e[k].v]++;
						mg(e[k].v,j);
					}
				}
				if(cnt!=n-(o-1))continue;
				o=0;
				for(j=1;j<=n;j++)if(d[j]==1)o++;
				if(o>v)continue;
				for(j=1;j<=n;j++)d[j]=h1[j]=mx[j][0]=mx[j][1]=res[j]=0;tot1=0;
				for(j=1;j<=n;j++)
				{
					if((i&(1ll<<(j-1))))continue;
					for(k=h[j];k;k=e[k].nxt)
					{
						if((i&(1ll<<(e[k].v-1))))continue;
						d[e[k].v]++;
					}
				}
				for(j=1;j<=n;j++)
				{
					if(d[j]==1)qe.push(j);
				}
				while(!qe.empty())
				{
					j=qe.front();qe.pop();
					res[j]=min(b[j],mx[j][0]+mx[j][1]+a[j]);
					for(k=h[j];k;k=e[k].nxt)
					{
						if(d[e[k].v]==0)continue;
						d[e[k].v]--;
						if(res[j]>mx[e[k].v][0])
						{
							swap(mx[e[k].v][0],mx[e[k].v][1]);
							mx[e[k].v][0]=res[j];
						}
						else if(res[j]>mx[e[k].v][1])
						{
							mx[e[k].v][1]=res[j];
						}
						if(d[e[k].v]==1)
						{
							qe.push(e[k].v);
						}
					}
				}
				o=0;
				for(j=1;j<=n;j++)o=max(o,res[j]);
				ans=max(ans,res[j]);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/