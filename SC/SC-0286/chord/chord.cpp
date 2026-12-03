#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int,int>
inline void read(int &x)
{
	int q=1;
	char c;
	c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
		{
			q=-1;
		}
		c=getchar();
	}
	x=0;
	while(isdigit(c))
	{
		x=x*10+c-'0';
		c=getchar();
	}
	x=x*q;
	return;
}
inline void write(int x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>=10)
	{
		write(x/10);
	}
	putchar('0'+x%10);
	return;
}
bool use[1000006];
int su[100001];
int idx=0;
void init(int N)
{
	memset(use,0,sizeof use);
	for(int i=2;i<=N;i++)
	{
		if(!use[i])
		{
			su[++idx]=i;
			use[i]=true;
		}
		for(int j=1;j<=idx&&i*su[j]<=N;j++)
		{
			use[su[j]*i]=true;
			if(i%su[j]==0)
			{
				break;
			}
		}
	}
}
vector<PII>fj;
int ans=4e18;
void dfs(int delta,int q,vector<PII>a,int now)
{
	if(a.empty())
	{
		int y;
		int u=q/now;
		if(u*now>=q)
		{
			y=u*now;
		}
		else
		{
			y=(u+1)*now;
		}
		ans=min(ans,(y+delta)*(y/now));
		return;
	}
	PII o=a.back();
	a.pop_back();
	int u=o.first,g=o.second;
	int l=1;
	for(int i=0;i<=g;i++)
	{
		dfs(delta,q,a,l*now);
		l*=u;
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init(1000000);
	int c,t;
	read(c),read(t);
	while(t--)
	{
		int a,b;
		read(a),read(b);
		int delta=max(a,b)-min(a,b);
		if(delta==0)
		{
			write(a);
			putchar('\n');
			continue;
		}
		fj.clear();
		int de=delta;
		for(int i=1;i<=idx;i++)
		{
			int cnt=0;
			while(delta%su[i]==0)
			{
				delta=delta/su[i];
				cnt++;
			}
			if(cnt>0)
			{
				fj.push_back({su[i],cnt});
			}
		}
		if(delta>1)
		{
			fj.push_back({delta,1});
		}
		ans=4e18;
		dfs(de,min(a,b),fj,1);
		write(ans);
		putchar('\n');
	}
	return 0;
}