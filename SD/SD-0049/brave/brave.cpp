#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long a,x;
}a[1100009];
struct node2
{
	long long b,x,tim;
}que[1100009];
int cc,t,n,q,bcnt,len,c[1100009];
long long b[1100009],sum[1100009],pre[1100009],ans[1100009];
vector<int> v[1100009];
vector<pair<int,long long> > cpre[1100009],csuf[1100009];
int geta(long long x)
{
	return upper_bound(b+1,b+bcnt+1,x)-b-1;
}
int geta2(long long x)
{
	return lower_bound(b+1,b+bcnt+1,x)-b;
}
void check(int x,int fl,int fr)
{
	int d=1;
	long long nowt=0,re=que[x].b;
	while(true)
	{
		if((d==1&&fr>len)||(d==0&&fl<1))
		{
			break;
		}
		if(d==1)
		{
			if(b[c[fr]]-b[c[fl]]+nowt>que[x].tim)
			{
				break;
			}
			nowt+=b[c[fr]]-b[c[fl]];
			if(re>=sum[c[fr]])
			{
				re+=sum[c[fr]];
			}
			else
			{
				d=0;
				continue;
			}
			int flag=0;
			while(fr<len)
			{
				if(b[c[fr+1]]-b[c[fr]]+nowt>que[x].tim)
				{
					re+=pre[geta(que[x].tim-nowt+b[c[fr]])]-pre[c[fr]];
					flag=0;
					break;
				}
				nowt+=b[c[fr+1]]-b[c[fr]],re+=pre[c[fr+1]-1]-pre[c[fr]];
				fr++;
				if(re>=sum[c[fr]])
				{
					re+=sum[c[fr]];
				}
				else
				{
					d=0,flag=2;
					break;
				}
			}
			if(flag)
			{
				continue;
			}
			else
			{
				break;
			}
		}
		else
		{
			if(b[c[fr]]-b[c[fl]]+nowt>que[x].tim)
			{
				break;
			}
			nowt+=b[c[fr]]-b[c[fl]];
			if(re>=sum[c[fl]])
			{
				re+=sum[c[fl]];
			}
			else
			{
				d=1;
				break;
			}
			int flag=0;
			while(fl>1)
			{
				if(b[c[fl]]-b[c[fl-1]]+nowt>que[x].tim)
				{
					re+=pre[c[fl]-1]-pre[geta2(b[c[fl]]-(que[x].tim-nowt))-1];
					flag=0;
					break;
				}
				nowt+=b[c[fl]]-b[c[fl-1]],re+=pre[c[fl]-1]-pre[c[fl-1]];
				fl--;
				if(re>=sum[c[fl]])
				{
					re+=sum[c[fl]];
				}
				else
				{
					d=1,flag=2;
					break;
				}
			}
			if(flag)
			{
				continue;
			}
			else
			{
				break;
			}
		}
	}
	ans[x]=re;
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>cc>>t;
	for(int tim=1;tim<=t;tim++)
	{
		cin>>n>>q;
		for(int i=0;i<=len+5;i++)
		{
			c[i]=0;
		}
		for(int i=0;i<=n+q+5;i++)
		{
			sum[i]=0,pre[i]=0,c[i]=0,ans[i]=0,v[i].clear(),cpre[i].clear(),csuf[i].clear(),b[i]=0;
		}
		bcnt=0,len=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			b[++bcnt]=a[i].x;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>que[i].b>>que[i].x>>que[i].tim;
			b[++bcnt]=que[i].x;
		}
		sort(b+1,b+bcnt+1);
		bcnt=unique(b+1,b+bcnt+1)-b-1;
		b[0]=-1000000019,b[bcnt+1]=1000000019;
		for(int i=1;i<=n;i++)
		{
			a[i].x=geta2(a[i].x);
			sum[a[i].x]+=a[i].a,pre[a[i].x]+=a[i].a;
		} 
		for(int i=1;i<=bcnt+1;i++)
		{
			pre[i]+=pre[i-1];
		}
		for(int i=bcnt;i>=1;i--)
		{
			if(sum[i]<=0)
			{
				for(pair<int,int> j:csuf[i+1])
				{
					csuf[i].push_back(j);
				}
				continue;
			}
			csuf[i].push_back({i,sum[i]});
			for(pair<int,int> j:csuf[i+1])
			{
				if(j.second<=sum[i])
				{
					continue;
				} 
				csuf[i].push_back({j.first,j.second-sum[i]});
			}
		}
		for(int i=1;i<=bcnt;i++)
		{
			if(sum[i]<=0)
			{
				for(pair<int,int> j:cpre[i-1])
				{
					cpre[i].push_back(j);
				}
				continue;
			}
			for(pair<int,int> j:cpre[i-1])
			{
				if(j.second<=sum[i])
				{
					continue;
				} 
				cpre[i].push_back({j.first,j.second-sum[i]});
			}
			cpre[i].push_back({i,sum[i]});
		}
		for(int i=1;i<=q;i++)
		{
			que[i].x=geta2(que[i].x);
			v[que[i].x].push_back(i);
		}
		for(int i=1;i<=bcnt;i++)
		{
			if(v[i].empty())
			{
				continue;
			}
			len=0;
			int xl=0;
			c[++len]=0;
			for(pair<int,int> j:cpre[i])
			{
				c[++len]=j.first;
			}
			c[++len]=i;
			xl=len;
			for(pair<int,int> j:csuf[i])
			{
				c[++len]=j.first;
			}
			if(c[len]!=bcnt)
			{
				c[++len]=bcnt;
			}
			for(int j:v[i])
			{
				check(j,xl,xl);
			}
			for(int j=0;j<=len+1;j++)
			{
				c[j]=0;
			}
		}
		for(int i=1;i<=q;i++)
		{
			cout<<ans[i];
			if(i<q)
			{
				cout<<' ';
			} 
		}
		cout<<'\n';
	}
	return 0;
 } 
/*
0 1
6 1
1 1 8 2 1 1
1 2 4 5 6 7
3 3 3

*/ 
