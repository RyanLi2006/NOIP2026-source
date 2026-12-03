// by : xt66666
//luogu uid : ming nian wo yi ding neng xiang qi lai
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define pb push_back
#define mid ((l+r)>>1)
#define lc t[p].ls
#define rc t[p].rs
// T2
// bzd T1 neng bu neng guo
//怎么别人都打那么久
//不对也50分钟了
// nQ总共36分
//然后12分的特殊性质 C
//不管了肥美的48pts 先一打 
ll n,Q;
struct node
{
	ll pos,a,s;
}a[500010];
ll t[500010<<2],lazy[500010<<2];
void push(ll p,ll l,ll r)
{
	if(lazy[p])
	{
		lazy[p<<1]+=lazy[p];
		lazy[p<<1|1]+=lazy[p];
		t[p<<1]+=lazy[p];
		t[p<<1|1]+=lazy[p];
		lazy[p]=0;
	}
}
void modify(ll p,ll l,ll r,ll ql,ll qr,ll c)
{
	if(ql<=l&&qr>=r)
	{
		lazy[p]+=c;
		t[p]+=c;
		return;	
	} 
	push(p,l,r);
	if(ql<=mid)modify(p<<1,l,mid,ql,qr,c);
	if(mid<qr)modify(p<<1|1,mid+1,r,ql,qr,c);
	t[p]=min(t[p<<1],t[p<<1|1]);
}
ll query(ll p,ll l,ll r,ll ql,ll qr)
{
	if(ql<=l&&qr>=r)return t[p];
	push(p,l,r);
	ll ret=1e18;
	if(ql<=mid)ret=min(ret,query(p<<1,l,mid,ql,qr));
	if(mid<qr)ret=min(ret,query(p<<1|1,mid+1,r,ql,qr));
	return ret;
}
void solve1()
{
	cin>>n>>Q;
	for(int i=0;i<=(n<<2);i++)t[i]=0,lazy[i]=0;
	for(int i=1;i<=n;i++)cin>>a[i].a;
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	for(int i=1;i<=n;i++)a[i].s=0;
	//能走到i的充要条件是 a[i-1].a + b - a[i].a >= 0 
	//对的对的
	//线段树
	for(int i=1;i<=n;i++)a[i].s=a[i-1].s+a[i].a;
	for(int i=1;i<=n;i++)modify(1,1,n,i,i,a[i-1].s-a[i].a);
	while(Q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		
		ll now=0;
		for(int i=1<<22;i;i>>=1)if(now+i<=n&&a[now+i].pos-y<=r)now+=i;
		if(now==0)
		{
			cout<<b;
			if(Q)cout<<' ';
			continue;
		}
		modify(1,1,n,1,now,b);
		ll nn=0;
		for(int i=1<<22;i;i>>=1)if(nn+i<=now&&query(1,1,n,1,nn+i)>=0)nn+=i;
		cout<<b+a[nn].s;
		if(Q)cout<<' '; 
		modify(1,1,n,1,now,-b);
	}
	cout<<endl;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
我试了自我没换行
？？？为什么会把换行那里 fc 会认为有区别 
不管了不管了 
*/
bool vis[500010];
void solve()
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++)cin>>a[i].a;
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	while(Q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		ll L,R;
		ll now=0;
		for(int i=1<<20;i;i>>=1)if(now+i<=n&&a[now+i].pos<=y)now+=i;
		L=now,R=now+1;
		ll d=1;
		for(int i=1;i<=n;i++)vis[i]=0;
		while(1)
		{
			if(d)
			{
				if(R==n+1)
				{
					break;
				}
				
				if(a[R].pos-y<=r)
				{
					r-=a[R].pos-y;
					y=a[R].pos;
					if(a[R].a<=b)
					{
						b+=a[R].a;
						R++;
						
					}
					else
					{
						if(vis[R])break;
						vis[R]=1;
						d=0;
					}
				}
				else break;
			}
			else 
			{
				if(L==0)
				{
					break;
				}
				
				if(y-a[L].pos<=r)
				{
					r-=y-a[L].pos;
					y=a[L].pos; 
					if(a[L].a<=b)
					{
						b+=a[L].a;
						L--;						
					}
					else
					{
						if(vis[L])break;
						vis[L]=1;
						d=1;
					}
				}
				else break;
			}
		}
		cout<<b;
		if(Q)cout<<' ';
	}
	cout<<endl;
}
//tm fc 不忽略空格
 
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
// ai<=30 好像是让预处理的
//>30 直接通
//<30 预处理
//但是不知道处理啥
//等一下<=30是组多赢30次就不会再输
//然后也就是说相当于 30Q
//肥美的12分我来了
 
void solve2()
{
	cin>>n>>Q;
	for(int i=1;i<=n;i++)cin>>a[i].a;
	for(int i=1;i<=n;i++)a[i].s=a[i-1].s+a[i].a;
	for(int i=1;i<=n;i++)cin>>a[i].pos;
	while(Q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		ll L,R;
		ll now=0;
		for(int i=1<<20;i;i>>=1)if(now+i<=n&&a[now+i].pos<=y)now+=i;
		L=now,R=now+1;
		ll d=1;
		vector<ll> cl;
//		for(int i=1;i<=n;i++)vis[i]=0;
		ll win=0;
		while(1)
		{
			if(b>=30)break;
			if(d)
			{
				if(R==n+1)break;
				
				if(a[R].pos-y<=r)
				{
					r-=a[R].pos-y;
					y=a[R].pos;
					if(a[R].a<=b)
					{
						b+=a[R].a;
						R++;win++;
					}
					else
					{
						if(vis[R])break;
						vis[R]=1;d=0;cl.pb(R);
					}
				}
				else break;
			}
			else 
			{
				if(L==0)break;
				
				if(y-a[L].pos<=r)
				{
					r-=y-a[L].pos;
					y=a[L].pos; 
					if(a[L].a<=b)
					{
						b+=a[L].a;
						L--;win++;						
					}
					else
					{
						if(vis[L])break;
						vis[L]=1;d=1;cl.pb(L);
					}
				}
				else break;
			}
		}
//		cout<<b<<' ';
//		cout<<d<<' ';
		if(d)
		{
			if(R<=n&&(!vis[R]))
			{
				
				ll now=0;
	//			ll now=0;0
				for(int i=1<<22;i;i>>=1)if(R+now+i-1<=n&&a[R+now+i-1].pos-y<=r)now+=i;
				b+=a[R+now-1].s-a[R-1].s;
			}
						
			//截止 now 都是能 选的 
		}
		else if(L>=1 && (!vis[L]))
		{
			ll now=0;
//			ll now=0;0
			for(int i=1<<22;i;i>>=1)if(L-(now+i)+1>=1&&y-a[L-(now+i)+1].pos<=r)now+=i;
			b+=a[L].s-a[L-now].s;	
			//now个都是能选的		
		}
		for(int x:cl)vis[x]=0;
		cout<<b;
		if(Q)cout<<' ';
	}
	cout<<endl;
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


0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

*/
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	ll Test;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll T=1;cin>>Test>>T;
//	Test=10;
	if(Test>=10&&Test<=12)while(T--)solve2();
	else if(Test>=15&&Test<=17)while(T--)solve1();
	else while(T--)solve();
	return 0;
}

