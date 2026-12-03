#include<bits/stdc++.h>
#define gt getchar
#define pt putchar
#define fst first
#define scd second
#define pb push_back
#define eb emplace_back
#define SZ(s) ((int)s.size())
#define all(s) s.begin(),s.end()
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ld;
const int N=5e5+5;
using namespace std;
typedef pair<int,int> pii;
template<class T,class I> inline bool chkmax(T &a,I b){return a<b?a=b,1:0;}
template<class T,class I> inline bool chkmin(T &a,I b){return a>b?a=b,1:0;}
inline bool __(char ch){return ch>=48&&ch<=57;}
template<class T> inline void read(T &x){
	x=0;char ch=gt();bool sgn=0;
	while(!__(ch)) sgn|=(ch=='-'),ch=gt();
	while(__(ch)) x=(x<<1)+(x<<3)+(ch&15),ch=gt();
	if(sgn) x=-x;
}
template<class T,class ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
template<class T> inline void print(T x){
	static char stk[70];int top=0;
	if(x<0) pt('-');
	do{stk[++top]=(x>=0?(x%10+48):-(x%10)+48),x/=10;}while(x);
	while(top) pt(stk[top--]);
}
template<class T> inline void printsp(T x){
	print(x);
	putchar(' ');
}
template<class T> inline void println(T x){
	print(x);
	putchar('\n');
}
int c,T,n,q;
ll pre[N],a[N],x[N],mn1[N][22],mn2[N][22];
inline void build_st(){
	for(int i=0;i<=n+1;++i) mn1[i][0]=(i?pre[i-1]:0)-a[i],mn2[i][0]=-pre[i]-a[i];
	for(int j=1;(1<<j)<=n+2;++j){
		for(int i=0;i+(1<<j)-1<=n+1;++i){
			mn1[i][j]=min(mn1[i][j-1],mn1[i+(1<<(j-1))][j-1]);
			mn2[i][j]=min(mn2[i][j-1],mn2[i+(1<<(j-1))][j-1]);
		}
	}
}
inline ll qmin1(int l,int r){
	int k=__lg(r-l+1);
	return min(mn1[l][k],mn1[r-(1<<k)+1][k]);
}
inline ll qmin2(int l,int r){
	int k=__lg(r-l+1);
	return min(mn2[l][k],mn2[r-(1<<k)+1][k]);
}
inline ll F(int L,int R,int op,ll b,ll res){ 
	while(1){
		if(res<0) return b;
		int l=L-1,r=R+1; 
		if(min(a[l],a[r])>b||x[r]-x[l]>res) return b;
		if(!op){
			int id=upper_bound(x,x+n+2,x[l]+res)-x-1,vl=r,vr=n+1;
			while(vl<vr){
				int mid=vl+((vr-vl)>>1);
				if(b+qmin1(r,mid)-pre[r-1]<0) vr=mid;
				else vl=mid+1;
			}
			int i=vl;
			if(x[i]-x[l]>res) return b+pre[id]-pre[r-1];
			L-=(l==r&&i>r),R=i-1,b+=pre[i-1]-pre[r-1],res-=x[i]-x[l];
		}else{
			int id=lower_bound(x,x+n+2,x[r]-res)-x,vl=0,vr=l;
			while(vl<vr){
				int mid=vl+((vr-vl+1)>>1);
				if(b+pre[l]+qmin2(mid,l)<0) vl=mid;
				else vr=mid-1;
			}
			int i=vl;
			if(x[r]-x[i]>res) return b+pre[l]-pre[id-1];
			L=i+1,R+=(l==r&&i<l),b+=pre[l]-pre[i],res-=x[r]-x[i];
		}
		op^=1;
	}
	return b;
}
inline void solve(){
	read(n,q);
	a[0]=a[n+1]=1e18,x[0]=-1e18,x[n+1]=1e18;
	for(int i=1;i<=n;++i) read(a[i]);
	pre[0]=a[0];
	for(int i=1;i<=n+1;++i) pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;++i) read(x[i]);
	build_st();
	vector<ll> ans;
	for(ll b,y,r;q;--q){
		read(b,y,r);
		int id=lower_bound(x,x+n+2,y)-x;
		if(x[id]-y>r||min(a[id-1],a[id])>b){ans.eb(b);continue;}
		r-=x[id]-y; 
		if(b>=a[id]) ans.eb(F(id+1,id-1,0,b,r));
		else ans.eb(F(id,id-2,1,b,r-(x[id]-x[id-1])));
	}
	for(int i=0;i<SZ(ans);++i){
		if(i<SZ(ans)-1) printsp(ans[i]);
		else print(ans[i]);
	}
	pt('\n');
}
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("brave");
	read(c,T);
	while(T--) solve();
	return 0;
}
