//code by ElderFour
//problem:
#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18,N=200010;
long long c,T,n,q,cnt,head[N];
long long answer[5010],ans,Ans;
struct Bomb
{
	long long a,b;
	long long no;
}a[N],b[N];
struct Edge
{
	long long nxt;
	long long v;
}edge[N<<1];
bool flag[N];
long long pos[N];
void add_edge(long long U,long long V)
{
	cnt++;
	edge[cnt].nxt=head[U];
	edge[cnt].v=V;
	head[U]=cnt;
	return;
}
void DFS(long long w,long long r,long long step)
{
//	cout<<w<<' '<<r<<'\n';
	if(w)
	{
		for(int i=head[pos[step-1]];i;i=edge[i].nxt)
		{
			long long v=edge[i].v;
			pos[step]=v;
			DFS(w-1,r,step+1);
		}
	}
	if(r)
	{
		for(int i=1;i<step;i++)
		{
			pos[step]=pos[i];
			DFS(w,r-1,step+1);
		}
	}
	if(w==0&&r==0)
	{
		long long k=0;
		for(int i=1;i<step;i++)
		{
			k=k|(1<<(pos[i]-1));
		}
		answer[k]=1;
		return;
	}
	return;
}
void init()
{
	for(int i=0;i<(1<<n);i++)
	{
		answer[i]=0;
	}
	return;
}
long long val[N];
long long calculate(long long x)
{
	for(int i=1;i<=n;i++)
	{
		val[i]=0;
		if(x&(1<<(i-1)))flag[i]=1;
		else flag[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		if(flag[i])
		{
			long long u=b[i].no,maxx=0,maxn=0;
			for(int i=head[u];i;i=edge[i].nxt)
			{
				long long v=edge[i].v;
				if(!flag[v])
				{
					if(maxx<=val[v])maxn=maxx,maxx=val[v];
					else maxn=max(maxn,val[v]);
				} 
			}
			flag[u]=0;
			val[u]=min(b[i].a+maxx+maxn,b[i].b);
		}
	}
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=val[i];
	}
	return sum;
}
bool cmp(Bomb p,Bomb q)
{
	return min(p.a,p.b)<min(q.a,q.b);
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	srand(time(0));
	while(T--)
	{
		Ans=INF;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].a>>a[i].b;
		for(int i=1;i<=n;i++)
		{
			b[i].a=a[i].a;
			b[i].b=a[i].b;
			b[i].no=i;
		}
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<n;i++)
		{
			long long u,v;
			cin>>u>>v;
			add_edge(u,v);
			add_edge(v,u);
		}
		while(q--)
		{
			init();
			long long w,r;
			cin>>w>>r;
			Ans=INF;
			for(int i=1;i<=n;i++)
			{
				pos[1]=i;
				DFS(w,r,2);
			}
//			cout<<"Debug\n";
			for(int i=0;i<(1<<n);i++)
			{
				if(answer[i])
				{
					sort(b+1,b+n+1,cmp);
					for(int j=1;j<=500000;j++)
					{
						long long x=rand()%n+1,y=rand()%n+1;
						swap(b[x],b[y]);
						Ans=min(Ans,calculate(i));
					}
				}
			}
			cout<<Ans<<' ';
		}
	}
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2
4 0
4 1
4 2
*/
