#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
/*====================*/
const int N=30;
/*====================*/
int c;
struct node{
	int a,tot;
	int pri[N];
	int cnt[N];
};
void init(node &x)
{
	x.a=x.tot=0;
	for(int i=0;i<=25;i++)x.pri[i]=x.cnt[i]=0;
}
void get(node &x)
{
	int a_=x.a,now=2;
	while(now*now<=a_)
	{
		if(a_%now==0)
		{
			x.pri[++x.tot]=now;
			while(a_%now==0)
			{
				a_/=now;
				x.cnt[x.tot]++;
			}
		}
		now++;
	}
	if(a_!=1)
	{
		x.pri[++x.tot]=a_;
		x.cnt[x.tot]=1;
	}
}
int ans;
void dfs(int now,int step,node p,int x,int y)
{
	if(step==p.tot+1)
	{
		int leftx=(now-x%now)%now;
		int lefty=(now-y%now)%now;
		if(leftx!=lefty)return;
		x+=leftx;
		y+=lefty;
		ans=min(ans,x/now*y);
		return;
	}
	dfs(now,step+1,p,x,y);
	for(int i=1;i<=p.cnt[step];i++)
	{
		now*=p.pri[step];
		dfs(now,step+1,p,x,y);
	}
}
int solve()
{
	int x,y;
	cin>>x>>y;
	if(x>y)swap(x,y);
	if(x==y)return x;
	if(x==y-1)return x*y;
	ans=x*y;
	node p;init(p);
	p.a=y-x;
	get(p);
	dfs(1,1,p,x,y);
	return ans;
}
/*====================*/
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	
	int T;
	cin>>c>>T;
	while(T--)cout<<solve()<<endl;
	return 0;
}
