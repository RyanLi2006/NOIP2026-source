#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 1000005
int c,T,n,q,a[N],x[N],pre[N];
int cnt=0;
struct XDS{int lmx,rmx,son[2];}s[N<<2];
void change(int rt,int l,int r,int x,int c){//cout<<l<<":"<<a[l]-pre[l-1]<<endl,
	if(l==r){s[rt].lmx=a[l]-pre[l-1],s[rt].rmx=a[l]+pre[l];return ;}
	int mid=(l+r)>>1;
	if(x<=mid) change(rt<<1,l,mid,x,c);
	else change((rt<<1)+1,mid+1,r,x,c);
	s[rt].lmx=max(s[rt<<1].lmx,s[(rt<<1)+1].lmx),s[rt].rmx=max(s[rt<<1].rmx,s[(rt<<1)+1].rmx);
}
int searchr(int rt,int l,int r,int ls,int rs,int x){
	if(l==ls&&r==rs){
		if(s[rt].lmx<=x) return rs+1;
		if(l==r) return l;
		int mid=(ls+rs)>>1;
		if(s[rt<<1].lmx<=x) return searchr((rt<<1)+1,mid+1,r,mid+1,rs,x);
		return searchr(rt<<1,l,mid,ls,mid,x);
	}
	int mid=(l+r)>>1,ans=0;
	if(rs<=mid) return searchr(rt<<1,l,mid,ls,min(rs,mid),x);
	if(ls>mid) return searchr((rt<<1)+1,mid+1,r,max(ls,mid+1),rs,x);
	ans=searchr(rt<<1,l,mid,ls,min(rs,mid),x);
	if(ans!=mid+1) return ans;
	return searchr((rt<<1)+1,mid+1,r,max(ls,mid+1),rs,x);
}
int searchl(int rt,int l,int r,int ls,int rs,int x){
	if(l==ls&&r==rs){
		if(s[rt].rmx<=x) return ls-1;
		if(l==r) return l;
		int mid=(ls+rs)>>1;
		if(s[(rt<<1)+1].rmx<=x) return searchl(rt<<1,l,mid,ls,mid,x);
		return searchl((rt<<1)+1,mid+1,r,mid+1,rs,x);
	}
	int mid=(l+r)>>1,ans=0;
	if(rs<=mid) return searchl(rt<<1,l,mid,ls,min(rs,mid),x);
	if(ls>mid) return searchl((rt<<1)+1,mid+1,r,max(ls,mid+1),rs,x);
	ans=searchl((rt<<1)+1,mid+1,r,max(ls,mid+1),rs,x);
	if(ans!=mid) return ans;
	return searchl(rt<<1,l,mid,ls,min(rs,mid),x);
}
signed main(){
//	freopen("brave10.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T),x[0]=-1000000001;
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=(n<<2);i++) s[i]=s[0];
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++) change(1,1,n,i,a[i]);
		for(int i=1,b,y,r,lmx,rmx;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r),lmx=rmx=b;
			int L=1,R=n,wy=INT_MIN;
			while(L<=R){
				int mid=(L+R)>>1;
				if(x[mid]>=y) wy=mid,R=mid-1;
				else L=mid+1;
			}
			if(wy==INT_MIN){printf("%lld",b);((i==q)?printf("\n"):printf(" "));continue;}//
			r+=(y-x[wy-1]);lmx=wy-1,rmx=wy;
			while(true){
				int ltlmx=lmx,ltrmx=rmx;
				r-=(x[rmx]-x[lmx]);
				if(r<0) break;
				int L=rmx,R=n,zy=rmx;
				while(L<=R){
					int mid=(L+R)>>1;
					if(x[mid]-x[rmx]<=r) zy=mid,L=mid+1;
					else R=mid-1;
				}
				int lt=rmx;
				rmx=searchr(1,1,n,rmx,zy,b-pre[lmx]);
				r-=(x[rmx]-x[lt]);
				if(rmx==zy+1||lmx==0) break;
				r-=(x[rmx]-x[lmx]);
				if(r<0) break;
				L=1,R=lmx,zy=lmx;
				while(L<=R){
					int mid=(L+R)>>1;
					if(x[lmx]-x[mid]<=r) zy=mid,R=mid-1;
					else L=mid+1;
				}
				lt=lmx;
				lmx=searchl(1,1,n,zy,lmx,b+pre[rmx-1]);
				r-=(x[lt]-x[lmx]);
				if(lmx==zy-1) break;
				if(ltlmx==lmx&&ltrmx==rmx) break;
			}
			printf("%lld",b+pre[rmx-1]-pre[lmx]);
			((i==q)?printf("\n"):printf(" "));
		}
	}
	return 0;
}//fc D:\GD-0062\brave\brave9.ans D:\GD-0062\brave\brave.out
/*
0 1
6 6
1 1 2 8 1 1
-6 -4 -2 0 2 4
5 -1 6
*/
