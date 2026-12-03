#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<stack>
#include<cmath>
#include<iomanip>
#include<map>
using namespace std;
typedef long long ll;
#define LC t[now].lc
#define RC t[now].rc
int c,t;
ll n,q;
ll a[5000005];
ll x[5000005];
ll sum[5000005];
ll b[5000005];
ll y[5000005];
ll r[5000005];
ll lim[5000005];//想要杀死第i个怪物，初始战力必须高于lim[i] 
ll fid(ll ps)//寻找距离最近的怪物坐下标 
{
	ll l=1,r=n+1;
	ll mid=(l+r)/2;
	while(l<r)
	{
		mid=(l+r)/2;
		if(x[mid]<ps)
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
void ft(ll bn,ll yn,ll rn)
{
	
	ll ti=rn;
	bool trn=0;//0右1左 
	ll atk=bn;
	ll dp=0;//该方向已前进的深度 
	ll pos=yn;
	ll nx=fid(pos);
	ti-=(x[nx]-pos);
	pos=x[nx];
//	cerr<<"x:"<<nx<<'\n';
	if(ti<0)
	{
		cout<<atk<<" ";
		return;
	}
	bool f=0;//是否两轮以上未前进 
	while(ti>=0)
	{
	//	cerr<<"ti:"<<ti<<'\n';
		if(nx<0||nx>n)
		{
			cout<<atk<<" ";
			return;
		}
		if(atk>=a[nx])
		{
			f=0;
			atk+=a[nx];
			if(trn==0)
			{
				if(nx==n)
				{
					cout<<atk<<" ";
					return;
				}
				else
				{
					ti-=(x[nx+1]-x[nx]);
					nx++;
					dp++;
				}
			}
			else
			{
				if(nx==1)
				{
					cout<<atk<<" ";
					return;
				}
				else
				{
					dp++;
					ti-=(x[nx]-x[nx-1]);
					nx--;
				}
			}
		}
		else
		{
			if(f)
			{
				break;
			}
			f=1; 
			trn=!trn;
			if(trn==0)
			{
				nx++;
				nx+=dp;
				ti-=(x[nx]-x[nx-dp-1]);
			}
			else
			{
				nx--;
				nx-=dp;
				ti-=(x[nx+dp+1]-x[nx]);
			}
		}
	}
	cout<<atk<<" ";
	return;
}
void solveA()
{
	for(int i=1;i<=q;i++)
	{
		ll bi=b[i];
		ll yi=y[i];
		ll ri=r[i];
		ft(bi,yi,ri);
	}
	return;
}
ll check(ll re,ll st)
{
	ll s=st;
	ll res=re;
	ll l=1;
	ll r=n+1;
	ll mid=(l+r)/2;
	while(l<r)
	{
		mid=(l+r)/2;
		if(x[mid]-s<=re)
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	return l;
} 
ll fdd(ll ak)
{
	ll l=1,r=n+1;
	ll mid=(l+r)/2;
	while(l<r)
	{
		mid=(l+r)/2;
		if(lim[mid]>ak)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
	}
	return l;
}
void solveC()
{
	ll ori=0,now=0;//初始战力，当前战力 
	ll decc=0;
	for(int i=1;i<=n;i++)
	{
		if(now<a[i])
		{
			decc=a[i]-now;
			ori+=decc;
			now+=a[i]+decc;
		}
		else
		{
			now+=a[i];
		}
		lim[i]=ori;
	}
	sum[1]=a[1];
	for(int i=2;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
	}
	
	for(int i=1;i<=q;i++)
	{
		ll bi=b[i];
		ll yi=y[i];
		ll ri=r[i];
		ll mr=check(ri,yi)-1;//判断最远能走到哪 
		ll mxr=fdd(bi)-1;//战力允许走到哪 
//		cerr<<"mr:"<<mr<<" "<<"mxr:"<<mxr<<'\n';
//		if()
		if(mr>=mxr)
		{
			cout<<bi+sum[mxr]<<" ";
			continue;
		}
		cout<<bi+sum[mr]<<" ";
	}
	return;
}
void solve(int cc)
{
	if(cc==1||cc==2||cc==4||cc==5||cc==6)
	{
		solveA();
	}
	if(cc==15||cc==16||cc==17)
	{
		solveC();
	}
	solveA();
	return;
}
int main()
{
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
		}
		solve(c);
		cout<<'\n';
	}
	return 0;
} 
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
2 -7 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
2 -7 10
11 8 100
100 2 1
4 5 100


C：
15 1
5 1
1 3 1 10 30
-1 1 3 9 14

15 -3 100
 
 
1 2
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


还剩十分钟，没时间了
该走了吗？

I will remember this fantasy story forever

Goodbye
*/
