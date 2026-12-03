// SN-0206 谢浩棋X 西安市铁一中学 
#include<bits/stdc++.h>
#define endl '\n'
//28-11-26 09:31
using namespace std;
const int MAXN=5e5+5;
const long long inf=1e18+3;
int c,TTT; 
int n,q;
int a[MAXN],x[MAXN],lg[MAXN];

long long sum[MAXN];

struct ST
{
	long long st[MAXN][20];
	inline void init()
	{
		for(int i=1;i<=n;i++) for(int _=0;_<=19;_++) st[i][_]=-inf;
	}
	inline void z()
	{
		for(int _=1;_<=19;_++) for(int i=1;i+(1<<_)-1<=n;i++)
		st[i][_]=max(st[i][_-1],st[i+(1<<(_-1))][_-1]);
	}
	inline long long get(int l,int r)
	{
		assert(l<=r);
		int len=lg[r-l+1];
		return max(st[l][len],st[r-(1<<len)+1][len]);
	}
}L,R;

long long b,y,t; 
long long l,r;

inline array<long long,3> toR(int w,long long b,long long t)
{
//	cout<<"kan"<<b<<" "<<a[w]<<endl;
	if(b<a[w]) return {w-1,0,0};
	if(t==0) return {w,a[w],0};
//	cout<<"good"<<endl;
	int l=w,r=n,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(b-sum[w-1]>=R.get(w,mid)) ans=mid,l=mid+1;
		else r=mid-1;
	}
	
	assert(ans!=-1);
	l=w,r=ans;
	int anss=-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]-x[w]<=t) anss=mid,l=mid+1;
		else r=mid-1;
	}
	assert(anss!=-1);
	return {anss,sum[anss]-sum[w-1],x[anss]-x[w]};
}

inline void RRR()
{
	auto now=toR(r+1,b,t);
	long long nr=now[0],d=now[1],dt=now[2];
//	cout<<"r+1 "<<r+1<<" "<<now[0]<<" "<<now[1]<<" "<<now[2]<<endl;
	y=x[nr+(d==0)];
	r=nr,b+=d,t-=dt;
}

inline array<long long,3> toL(int w,long long b,long long t)
{
	if(b<a[w]) return {w+1,0,0};
	if(t==0) return {w,a[w],0};
	int l=1,r=w,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
//		cout<<"fen"<<mid<<" w"<<w<<" "<<b+sum[w]<<" "<<L.get(mid,w)<<endl;
		if(b+sum[w]>=L.get(mid,w)) ans=mid,r=mid-1;
		else l=mid+1;
	}
//	cout<<"toL_ans"<<ans<<endl;
	assert(ans!=-1);
	l=ans,r=w;
	int anss=-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[w]-x[mid]<=t) anss=mid,r=mid-1;
		else l=mid+1;
	}
//	cout<<"anss"<<anss<<" "<<w<<" "<<x[anss]<<" "<<x[w]<<endl;
	assert(anss!=-1);
	return {anss,sum[w]-sum[anss-1],x[w]-x[anss]};
}

inline void LLL()
{
	auto now=toL(l-1,b,t);
	long long nl=now[0],d=now[1],dt=now[2];
//	cout<<"l-1 "<<l-1<<" "<<now[0]<<" "<<now[1]<<" "<<now[2]<<endl;
	y=x[nl-(d==0)];
	l=nl,b+=d,t-=dt;
}

#define endf " "

inline void work()
{
	cin>>b>>y>>t;
	int it=lower_bound(x+1,x+n+1,y)-x;
	if(it>n) return cout<<b<<endf,void();
//	cout<<"it"<<it<<endl;
//	cout<<"dfsdfs"<<x[it]-y-1<<endl; 
	
	l=it,r=it-1;

	long long yuanl=l,yuanr=r;
	
	while(1)
	{
//		cout<<"yuan "<<l<<" "<<r<<" t"<<t<<" b"<<b<<endl;
		if(x[r+1]-y>t) break;
		t-=x[r+1]-y;
		
		RRR();
//		cout<<"RRR "<<l<<" "<<r<<" t"<<t<<" b"<<b<<endl;
		if(r+1>n) break;
		if(l-1<1) break;
		
//		cout<<"y"<<y<<endl;
		
		if(y-x[l-1]>t) break;
		t-=y-x[l-1];
		
		LLL();
//		cout<<"LLL "<<l<<" "<<r<<" t"<<t<<" b"<<b<<endl;
		if(l-1<1) break;
		if(r+1>n) break;
		
		if(x[r+1]-y>t) break;
		t-=x[r+1]-y;
		
		if(l==yuanl&&r==yuanr) break;
		yuanl=l,yuanr=r;
	}
	cout<<b<<endf;
}

inline void solve(int idx)
{
	
//	cout<<"----------------"<<endl;
	cin>>n>>q;
	
//	cout<<"n"<<n<<" q"<<q<<endl;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	
//	if(idx==97)
//	{
//		cout<<n<<" "<<q<<endl;
//		for(int i=1;i<=n;i++) cout<<a[i]<<" "; cout<<endl;
//		for(int i=1;i<=n;i++) cout<<x[i]<<" "; cout<<endl;
//	}
//	
	L.init(),R.init();
	for(int i=1;i<=n;i++)
	{
		R.st[i][0]=a[i]-sum[i-1];
		L.st[i][0]=a[i]+sum[i];
//		cout<<i<<" "<<L.st[i][0]<<endl;
	}
	L.z(),R.z();
//	cout<<L.get(1,2)<<endl;
	
//	cout<<"idx:"<<idx<<endl;
	
	while(q--) work(); cout<<endl;
//	cout<<"---------------"<<endl;
//	if(idx==97) exit(0);
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	lg[1]=0;
	for(int i=2;i<MAXN;i++) lg[i]=lg[i>>1]+1;
	int i=0;
	for(cin>>c>>TTT;TTT--;) solve(++i);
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

0 1
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
out:3 5 5 4 5 6 
ans:3 4 4 4 5 6
*/

/*
看完题目感觉倍增，但是不会

是不是要考虑结局，3种

A: 在中间被困住
B: 左边冲出去
C: 右边冲出去 

A: 

困在 [l,r] 

必要: sum[l+1,r-1] + b < a[l],a[r]
不对有时间，

现在是会 NQ 的 

B 性质是 吃 30 个就无敌 
C 是怎么做啊

b>=a_x-sum_{x-1}

做一个 前缀 max 然后 二分 

D  

本质不同的 b 是不是只有 n 种 

不太会了，写一下 60 吧 

*/
