#include<bits/stdc++.h>
#define ll long long
#define N 500020
using namespace std;
inline int gc(){
	static char buf[1<<18],*p1=buf,*p2=buf;
	if(p1==p2){
		p2=(p1=buf)+fread(buf,1,1<<18,stdin);
		if(p1==p2) return EOF;
	}
	return *p1++;
} 
int ch;
bool f;
template<typename _Tp>
inline void read(_Tp &x){
	x=0, f=0;
	do if(ch=='-') f=1;
	while((ch=gc())<48);
	do x=(x<<3)+(x<<1)+(ch^48);
	while((ch=gc())>47);
	if(f) x=-x;
}
template<typename _Tp>
inline void write(_Tp x){
	if(x>9) write(x/10);
	putchar(x%10+48);
}
const ll inf=1e18, lim=2e9;
int n,q,cid,t;
ll a[N],sum[N],b[N];
struct Node{
	int x;
	ll y;
	inline bool operator < (const Node &p) const{
		return y<p.y;
	}
};
struct SegmentTree{
	#define lc (p<<1)
	#define rc (lc|1)
	Node T[N<<2];
	bool v;
	inline void pushup(int p){
		T[p]=max(T[lc],T[rc]);
	}
	inline void build(int p,int l,int r){
		T[p]={0,-inf};
		if(l==r){
			if(!v) T[p]={l,a[l]-sum[l-1]};
			else T[p]={l,a[l]+sum[l]};
			return;
		}
		int mid=(l+r)>>1;
		build(lc,l,mid);
		build(rc,mid+1,r);
		pushup(p); 
	}
	inline int query(int p,int l,int r,int s,int t,ll val){ // 区间 [s,t] 内，第一个 / 最后一个大于 val 的位置在哪里？ 
		if(T[p].y<=val){
			if(!v) return n+1;
			return 0;
		}
		if(l==r) return l;
		int mid=(l+r)>>1;
		if(s<=l and r<=t){
			if(!v){ // 第一个 
				if(T[lc].y>val) return query(lc,l,mid,s,t,val);
				return query(rc,mid+1,r,s,t,val); 
			}else{ // 最后一个 
				if(T[rc].y>val) return query(rc,mid+1,r,s,t,val);
				return query(lc,l,mid,s,t,val);
			}
		}
		if(s<=mid and t>mid){
			if(!v) return min(query(lc,l,mid,s,t,val),query(rc,mid+1,r,s,t,val));
			return max(query(lc,l,mid,s,t,val),query(rc,mid+1,r,s,t,val));
		}
		if(s<=mid) return query(lc,l,mid,s,t,val);
		assert(t>mid); // 记得删掉！！！！！！！！！！！！！ 
		return query(rc,mid+1,r,s,t,val);
	}
}sega,segb;
inline ll ask(ll L,ll R){ // 位置在 L~R 内的所有元素的攻击力之和 
	if(L>R) return 0;
	if(R<b[1]) return 0;
	if(L>b[n]) return 0;
	int la=1,ra=n;
	while(la<ra){
		int mid=(la+ra)>>1;
		if(b[mid]>=L) ra=mid;
		else la=mid+1;
	}
	int lb=1,rb=n;
	while(lb<rb){
		int mid=(lb+rb+1)>>1;
		if(b[mid]<=R) lb=mid;
		else rb=mid-1;
	}
	return sum[lb]-sum[la-1];
}
int y;
ll lef;
ll B; 
int L,R; // 区间 L~R 维护勇士击败的怪物的区间
inline bool goright(){ // 要从 R+1 开始打 
	if(R+1>n) return false;
	int ne=sega.query(1,1,n,R+1,n,B-sum[R]);
	// 现在 R 可以扩展到 ne-1 了，但勇士还是要走到 ne 
	int dist;
	if(ne!=n+1) dist=b[ne]-y;
	else dist=lef+1; // 强行消耗 
	if(dist>lef){ // 情况：力竭了
		B+=ask(b[R+1],y+lef);
		return false;
	}
	B+=ask(b[R+1],b[ne-1]);
	lef-=dist; 
	R=ne-1; 
	y=b[ne];
	if(R==n) return false; 
	return true;
}
inline bool goleft(){ // 要从 L-1 开始打 
	if(L-1<1) return 0;
	int ls=segb.query(1,1,n,1,L-1,B+sum[L-1]);
	int dist;
	if(ls!=0) dist=y-b[ls];
	else dist=lef+1;
	if(dist>lef){ // 情况：力竭了 
		B+=ask(y-lef,b[L-1]);
		return false;
	} 
	B+=ask(b[ls+1],b[L-1]);
	lef-=dist;
	L=ls+1;
	y=b[ls];
	if(L==1) return false;
	return true;
}
inline void solve(){
	read(n), read(q); sum[0]=0;
	for(int i=1; i<=n; i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1; i<=n; i++) read(b[i]);
	b[0]=-inf;
	b[n+1]=inf;
	sega.v=0; // 维护的是每个点往右边跳 
	sega.build(1,1,n);
	segb.v=1; // 反过来，往左边跳 
	segb.build(1,1,n);
	while(q--){
		read(B), read(y), read(lef);
		L=R=lower_bound(b+1,b+n+1,y)-b;
		if(b[L]<y){
			write(B);
			if(q!=0) putchar(' ');
			continue;
		}
		R--;
//		cout<<L<<" "<<R<<"\n"; 
		while(true){ // 过去再过来，若每次都有收获，则增长率是斐波那契数 
			int memL=L,memR=R;
			if(!goright()) break;
			if(!goleft()) break;
			if(memL==L and memR==R) break;
		} 
//		if(B==71){
//			cout<<n<<" "<<q<<"\n";
//			for(int i=1; i<=n; i++) cout<<a[i]<<" ";
//			cout<<"\n";
//			for(int i=1; i<=n; i++) cout<<b[i]<<" ";
//			cout<<"\n";
//			exit(0);
//		}
		write(B);
		if(q!=0) putchar(' ');
	}
	if(t!=0) putchar('\n');
}
int main(){
//	system("fc brave.out brave9.ans");
//	return 0; 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(cid), read(t);
	while(t--) solve();
	return 0;
}

/*
0 1
6 1
30 2 8 2 1 1
-6 -4 -2 0 2 4
29 -7 1

0 1
6 6
30 2 8 2 1 1
-6 -4 -2 0 2 4
29 -7 1
29 -7 1
29 -7 2
28 -7 1000
29 -7 1000
30 -7 1000
*/