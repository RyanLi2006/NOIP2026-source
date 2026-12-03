#include "bits/stdc++.h"
#define pii pair<int,int>
#define mkp make_pair
#define fir first
#define sec second
typedef long long ll1;
using namespace std;
const int N=1e6+5,M=2e6+5;
const ll1 inf=1e18;
const int infi=1e9;
ll1 psum[N],ssum[N],a[N],p[N];
int n,q;
namespace sgt{
#define ls (o<<1)
#define rs (ls|1)
#define mid ((l+r)>>1)
	int L[M],R[M];
	ll1 mxl[M],mxr[M];
	void build(int o,int l,int r){
		L[o]=l,R[o]=r;
		if(l==r){
			mxl[o]=a[l]-ssum[l+1];
			mxr[o]=a[l]-psum[l-1];
			return;
		}
		build(ls,l,mid),build(rs,mid+1,r);
		mxl[o]=max(mxl[ls],mxl[rs]),mxr[o]=max(mxr[ls],mxr[rs]);
	}
	int ql(int o,int rt,ll1 X){
		int l=L[o],r=R[o];
		if(r<=rt){
			if(mxl[o]<=X)return l;
			int res=infi;
			while(1){
				l=L[o],r=R[o];
				if(mxl[o]<=X){
					res=l;
					break;
				}
				if(l==r){
					if(mxl[o]<=X)res=l;
					break;
				}
				if(mxl[rs]<=X)res=mid+1,o=ls;
				else o=rs;
			}
			return res;
		}
		if(rt<=mid)return ql(ls,rt,X);
		int res=ql(rs,rt,X);
		if(res==mid+1)res=min(res,ql(ls,rt,X));
		return res;
	}
	int qr(int o,int lt,ll1 X){
		int l=L[o],r=R[o];
		if(l>=lt){
			if(mxr[o]<=X)return r;
			int res=-infi;
			while(1){
				l=L[o],r=R[o];
				if(mxr[o]<=X){
					res=r;
					break;
				}
				if(l==r){
					if(mxr[o]<=X)res=r;
					break;
				}
				if(mxr[ls]<=X)res=mid,o=rs;
				else o=ls;
			}
			return res;
		}
		if(lt>mid)return qr(rs,lt,X);
		int res=qr(ls,lt,X);
		if(res==mid)res=max(res,qr(rs,lt,X));
		return res;
	}
	// int QL(int o,int rt,ll1 X){
	// 	int res=infi;
	// 	for(int i=rt;i>=1;i--){
	// 		if(a[i]-ssum[i+1]<=X)res=i;
	// 		else break;
	// 	}
	// 	return res;
	// }
	// int QR(int o,int lt,ll1 X){
	// 	int res=-infi;
	// 	for(int i=lt;i<=n;i++){
	// 		if(a[i]-psum[i-1]<=X)res=i;
	// 		else break;
	// 	}
	// 	return res;
	// }
#undef ls
#undef rs
#undef mid
}
void work(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&p[i]);
	p[0]=-inf,p[n+1]=inf;
	psum[0]=ssum[n+1]=0;
	for(int i=1;i<=n;i++)psum[i]=psum[i-1]+a[i];
	for(int i=n;i>=1;i--)ssum[i]=ssum[i+1]+a[i];
	sgt::build(1,1,n);
	int L,R,cnt=0,opt=1,l,r;
	ll1 T,P,X;
	while(q--){
		scanf("%lld%lld%lld",&X,&P,&T),cnt=0;
		L=upper_bound(p+1,p+1+n,P)-p,R=L-1;
		if(R==n){
			printf("%lld ",X);
			continue;
		}
		opt=1;
		while(T>0&&cnt<2){
			if(!opt){
				if(L==1)break;
				int rl=sgt::ql(1,L-1,X-ssum[L]);
				// int rl=sgt::QL(1,L-1,X-ssum[L]);
				int tl=lower_bound(p+1,p+1+n,P-T)-p;
				l=max(rl,tl);
				if(l<L){
					cnt=0;
					X+=ssum[l]-ssum[L];
					if(l==1)break;
					L=l;
				}else cnt++;
				T-=P-p[L-1];
				P=p[L-1];
			}else{
				if(R==n)break;
				int rr=sgt::qr(1,R+1,X-psum[R]);
				// int rr=sgt::QR(1,R+1,X-psum[R]);
				int tr=upper_bound(p+1,p+1+n,P+T)-p-1;
				r=min(rr,tr);
				if(r>R){
					cnt=0;
					X+=psum[r]-psum[R];
					if(r==n)break;
					R=r;
				}else cnt++;
				T-=p[R+1]-P;
				P=p[R+1];
			}
			opt^=1;
		}
		printf("%lld ",X);
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int Tid,T;
	scanf("%d%d",&Tid,&T);
	while(T--)work();
	return 0;
}
/*
战胜强敌之后战斗力大于翻倍，典：如果最后没有被抽陀螺，最多转向 O(log) 次。
考虑直接两个老个开转，如果两轮没有更新就结束。
当前状态 [L,R,X]，方向 0/1

例如拓展 R，则考虑求最大的 r 使得 [R+1,r] 中所有数 i 都满足：
a[i]<=(psum[i-1]-psum[R])+X
即： max(a[i]-psum[i-1])<=X-psum[R]

反之拓展 L，则考虑求最小的 l 使得 [l,L-1] 中所有数 i 都满足：
a[i]<=(ssum[i+1]-ssum[L])+X
即： max(a[i]-ssum[i+1])<=X-ssum[L]

线段树上二分即可。
*/