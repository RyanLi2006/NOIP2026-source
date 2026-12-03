/*
time: 2026/11/28 10:30
code: luogu sqrt2
problem: bird
*/
#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
template<typename T>void read(T& x){
	T res=0;
	int f=1,c=getchar();
	while(!isdigit(c)){
		if(c=='-'){
			f=-f;
		}
		c=getchar();
	}
	while(isdigit(c)){
		res*=10;
		res+=c-'0';
		c=getchar();
	}
	x=res*f;
}
void read(){
	
}
template<typename T1,typename... T>void read(T1& x1,T&... x){
	read(x1);
	read(x...);
}
template<typename T>void write(T x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return;
	}
	write(x/10);
	putchar(x%10+'0');
}
void write(){
	
}
template<typename T1,typename... T>void write(T1 x1,T... x){
	write(x1);
	putchar(' ');
	write(x...);
}
#define el putchar('\n')
#define int long long
const int mod=1e9+7;
const int MAXN=5005;
int n,p,c;
int a[5005];
struct node{
	int sum,tag;
};
struct SEG{
	node t[MAXN*4];
	#define ls ((u)*2)
	#define rs((u)*2+1)
	inline void pushup(int u){
		t[u].sum=(t[ls].sum+t[rs].sum)%mod;
	}
	inline void maketag(int u,int l,int r,int x){
		t[u].tag=x;
		t[u].sum=(x*(r-l+1))%mod;
	}
	inline void pushdown(int u,int l,int r){
		int mid=(l+r)/2;
		maketag(ls,l,mid,t[u].tag);
		maketag(rs,mid+1,r,t[u].tag);
		t[u].tag=0;
	}
	void build(int u,int l,int r){
		if(l==r){
			t[u].sum=a[l];
			return;
		}
		int mid=(l+r)/2;
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(u);
	}
	void update(int u,int l,int r,int L,int R,int x){
		if(l>=L&&r<=R){
			maketag(u,l,r,x);
			return;
		}
		pushdown(u,l,r);
		int mid=(l+r)/2;
		if(mid>=L){
			update(ls,l,mid,L,R,x);
		}
		if(mid<R){
			update(rs,mid+1,r,L,R,x);
		}
		pushup(u);
	}
	int query(int u,int l,int r,int L,int R){
		if(l>=L&&r<=R){
			return t[u].sum;
		}
		pushdown(u,l,r);
		int mid=(l+r)/2,res=0;
		if(mid>=L){
			res+=query(ls,l,mid,L,R);
		}
		if(mid<R){
			res+=query(rs,mid+1,r,L,R);
		}
		return res;
	}
};
SEG T;
int qp(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=(res*x)%mod;
		}
		y>>=1;
		x=(x*x)%mod;
	}
	return res;
}
void solve(){
	read(n,p);
	for(int i=1;i<=n;i++){
		read(a[i]);
	}
	if(c==3){//A
		int a,b,c,d;//神秘展开 n 防溢出 
		a=b=c=n/4;
		d=n-a-b-c;
		write(qp(p,n*(n+1)/2)*qp(qp(qp(qp(n,a),b),c),d));//p^{abcd}=(((p^a)^b)^c)^d
		el;
	}
	else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){//B
		
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T;
	read(c,T);
	int rp=2e18;
	rp++;
	while(T--){
		solve();
	}
	return 0;
}
/*
10:30 开 T3 
10:35 暴力!!! 
10:50 暴力太难写,写个特殊性质 
11:05 打完特殊性质 A
11:33 挂 B 上面了,回去优化 T2 去了 
T4 懒得开了 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! 
↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! ↑! ↑! ↑! ↑! 
↑! 
↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! ↑! 
*/
