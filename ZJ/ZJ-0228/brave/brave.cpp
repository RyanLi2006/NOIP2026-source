#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template<typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}
		if(f) x=-x;
	}
	
	template<typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;
#define int long long

const int N=5e5+10;
const int INF=1e16;

int a[N],x[N],s[N],d[N];
int n,q;

void getst(int y,int &L,int &R){
	int l=0,r=n;
	while(l<r){
		int mid=l+r+1>>1;
		if(x[mid]<y) l=mid;
		else r=mid-1;
//		cout<<l<<endl;
	}
	L=l,R=l+1;
}

struct SegTree{
	int l,r;
	int tmin;
}tr[N<<2];

void pushup(int u){
	
}
void build(int u,int l,int r){
	tr[u].l=l;
	tr[u].r=r;
	if(l==r){
		tr[u].tmin=d[l];
		return;
	}
	int mid=tr[u].l+tr[u].r>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
}

int query(int u,int l,int r,int v){
//	if()
}

int Solve(){
	int b,y,r;
	input(b);
	input(y);
	input(r);
	bool f=1;
	int L,R;
	getst(y,L,R);
	while(1){
		if(a[L]>b&&a[R]>b) return b;
		if(f){
			if(R==n+1) return b;
			if(x[R]>y+r) return b;
			r-=x[R]-y;
			y=x[R];
			if(b>=a[R]) b+=a[R],R++;
			else f=0;
		}else{
			if(L==0) return b;
			if(x[L]<y-r) return b;
			r-=y-x[L];
			y=x[L];
			if(b>=a[L]) b+=a[L],L--;
			else f=1;
		}
	}
}
void solve(){
	input(n);
	input(q);
	for(int i=1;i<=n;i++) input(a[i]);
	for(int i=1;i<=n;i++) input(x[i]);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) d[i]=a[i]-s[i-1];
	a[0]=a[n+1]=INF;
	while(q--) print(Solve()),putchar(' ');
	putchar('\n');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	input(C);
	input(T);
	while(T--) solve();
}
