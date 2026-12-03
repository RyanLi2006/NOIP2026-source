#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//typedef __int128_t i128;
const int N=5e5+50;
int C,T=1;
int n,q;
ll a[N];
ll x[N];
ll b,y,rj;
ll lt,rt,attack,dir,tim;
ll need[N][21];//从左向右自i开始，通过2^r长度的区间 
ll need2[N][21];//从右向左自i开始，通过2^r长度的区间 
ll sum[N];//前缀和 
int MXR;
ll prelt,prert;bool lteq,rteq;int eqcnt;//处理情况圈2 
void init()
{
	for(int i=1;i<=n;i++)
	{
		need2[i][0]=need[i][0]=a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int r=1;(1ll<<r)<=n;r++)
	{
		MXR=r;
		for(int i=1;i+(1ll<<r)-1<=n;i++)
		{
			need[i][r]=max(need[i][r-1],need[i+(1ll<<(r-1))][r-1]-(sum[i+(1ll<<(r-1))-1]-sum[i-1]));
			need2[i][r]=max(need2[i][r-1]-(sum[i+(1ll<<r)-1]-sum[i+(1ll<<(r-1))-1]),need2[i+(1ll<<(r-1))][r-1]);
		}
	}
	
}
void to_right(ll& pos)
{
	//到达rt(不开战) 
	tim-=x[rt]-pos;
	pos=rt;
	if(tim<0)return;
	
	for(int r=MXR;r>=0;r--)
	{
		if(pos+(1ll<<r)-1>n)continue;
		if(attack<need[pos][r])continue;
		if(x[pos+(1ll<<r)-1]-x[pos]>tim)continue;
		
		//开战 
		tim-=x[pos+(1ll<<r)-1]-x[pos];
		rt=pos+(1ll<<r);
		attack+=sum[pos+(1ll<<r)-1]-sum[pos-1];
		pos=x[pos+(1ll<<r)-1];
		
		if(rt>n)
		{
			tim=0;return;
		 } 
		
		//到达rt(不开战) 
		tim-=x[rt]-pos;
		pos=rt;
		if(tim<0)return;
	}
	pos=x[pos];
	dir=-1;
}
void to_left(ll& pos)
{
	
	//到达lt(不开战) 
	tim-=pos-x[lt];
	pos=lt;
	if(tim<0)return;
	for(int r=MXR;r>=0;r--)
	{
		if(pos-(1ll<<r)+1<1)continue;
		if(attack<need2[pos-(1ll<<r)+1][r])continue;
		if(x[pos]-x[pos-(1ll<<r)+1]>tim)continue;
		//开战 
		tim-=x[pos]-x[pos-(1ll<<r)+1];
		
		lt=pos-(1ll<<r);
		attack+=sum[pos]-sum[pos-(1ll<<r)];
		pos=x[pos-(1ll<<r)+1];
		
		if(lt<1)
		{
			tim=0;return;
		 } 
		
		//到达lt(不开战) 
		tim-=pos-x[lt];
		pos=lt;
		if(tim<0)return;
	}
	pos=x[pos];
	dir=1;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	init();
	while(q--)
	{
		cin>>b>>y>>rj;
		tim=rj;attack=b;dir=1;
		rt=upper_bound(x+1,x+n+1,y)-x;
		lt=rt-1;
		if(y>x[n])tim=0;
		
		prelt=lt;prert=rt;
		lteq=0;rteq=0;
		eqcnt=0;
		while(tim>0)
		{
			prelt=lt;prert=rt;
			if(dir==1)
			{
				to_right(y);
			}
			else
			{
				to_left(y);
			}
			lteq=(lt==prelt);
			rteq=(rt==prert);
			if(lteq&&rteq)eqcnt++;
			else eqcnt=0;
			if(eqcnt==3)tim=0;
		}
		cout<<attack;
		if(q)cout<<' ';
	}
	cout<<'\n';
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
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

