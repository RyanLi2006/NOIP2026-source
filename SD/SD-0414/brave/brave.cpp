#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
struct node
{
	ll b,lx,tim;
	int i;
}q[N];
bool cmp(node a,node b)
{
	return a.b<b.b;
}
int c,t,n,m;
int a[N],x[N];
vector<ll>st1,st2;
ll tot=0,tob=0,ansQ[N];
void jump(int &l,int &r,bool &f,int &loc,ll tim,ll b)
{
	while(1)
	{
		int fl=l,fr=r;
		bool flag=0;
		if(f)
		{
			int now=r;
			while(now<=n)
			{
				int step=abs(x[now]-loc);
				if(tot+step>tim)
				{
					flag=1;
					break;
				}
				tot+=step;
				loc=x[now];
				if(b+tob>=a[now])
				{
					st1.push_back(tot);
					tob+=a[now++];
					st2.push_back(tob);
				}
				else break;
			}
			r=now;
			if(now==n+1)break;
		}
		else
		{
			int now=l;
			while(now>=1)
			{
				int step=abs(x[now]-loc);
				if(tot+step>tim)
				{
					flag=1;
					break;
				}
				tot+=step;
				loc=x[now];
				if(b+tob>=a[now])
				{
					st1.push_back(tot);
					tob+=a[now--];
					st2.push_back(tob);
				}
				else break;
			}
			l=now;
			if(now==0)break;
		}
		if(flag)break;
		f=!f;
		int nxt=(f?r:l);
		if(fl==l&&fr==r&&b+tob<a[nxt])break;
	}
}
void solve()
{
	st1.clear();
	st2.clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=m;i++)
	{
		ll b,lx,tim;
		cin>>b>>lx>>tim;
		q[i]={b,lx,tim,i};
	}
	if(c==18||c==19)
	{
		sort(q+1,q+m+1,cmp);
		ll lx=q[1].lx;
		int st=lower_bound(x+1,x+n+1,lx)-x;
		int l=st-1,r=st,loc=lx;
		tot=tob=0;
		bool f=1;
		for(int i=1;i<=m;i++)
		{
			ll b=q[i].b,tim=q[i].tim;
			int id=q[i].i;
			if(lx>=x[n])
			{
				ansQ[id]=b;
				continue;
			}
			jump(l,r,f,loc,1000000000000000000,b);
			if(st1.empty())
			{
				ansQ[id]=b;
				continue;
			}
			ll mt=*prev(st1.end());
			if(mt<=tim)
			{
				ansQ[id]=b+tob;
				continue;
			}
			int pos=lower_bound(st1.begin(),st1.end(),tim)-st1.begin();
			ansQ[id]=b+st2[pos];
		}
		for(int i=1;i<=m;i++)
			cout<<ansQ[i]<<" \n"[i==m];
		return;
	}
	for(int i=1;i<=m;i++)
	{
		ll b=q[i].b,lx=q[i].lx,tim=q[i].tim;
		if(lx>=x[n])
		{
			cout<<b<<" \n"[i==m];
			continue;
		}
		int st=lower_bound(x+1,x+n+1,lx)-x;
		int l=st-1,r=st,loc=lx;
		tot=tob=0;
		bool f=1;
		jump(l,r,f,loc,tim,b);
		cout<<b+tob<<" \n"[i==m];
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
