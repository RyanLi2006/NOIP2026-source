#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
char ch[1<<20],*P,*Q;
#define gc() (((P==Q&&(P=(Q=ch)+fread(ch,1,1<<20,stdin))),P==Q)?EOF:*Q++)
#define int long long
#define lson k*2,l,mid
#define rson k*2+1,mid+1,r
inline int read(){
	int res=0;bool sign=false;char c=gc();
	for(;!isdigit(c);c=gc()) if(c=='-') sign=true;
	for(;isdigit(c);c=gc()) res=res*10+c-'0';
	return sign?-res:res;
} 
int c,t,n,q,a[500005],x[500005],pre[500005],B[500005];
struct segmenta{
	int maxn[500005<<2];
	void pushup(int k){
		maxn[k]=max(maxn[k*2],maxn[k*2+1]);
	}
	void build(int k=1,int l=1,int r=n){
		if(l==r){
			maxn[k]=B[l];
			return;
		}
		int mid=(l+r)>>1;
		build(lson),build(rson);
		pushup(k);
	}
	int query(int L,int R,int X,int k=1,int l=1,int r=n){
		if(maxn[k]<X) return -1;
		if(l==r) return (maxn[k]>X?l:-1);
		int mid=(l+r)>>1;
		if(L<=l&&r<=R){
			if(X<maxn[k*2]) return query(L,R,X,lson);
			else if(X<maxn[k*2+1]) return query(L,R,X,rson);
			return -1;
		}
		if(L<=mid){
			int num=query(L,R,X,lson);
			if(num!=-1) return num;
		}
		if(R>mid) return query(L,R,X,rson);
		return -1;
	}
}aa;
struct segmentb{
	int maxn[500005<<2];
	void pushup(int k){
		maxn[k]=max(maxn[k*2],maxn[k*2+1]);
	}
	void build(int k=1,int l=1,int r=n){
		if(l==r){
			maxn[k]=B[l];
			return;
		}
		int mid=(l+r)>>1;
		build(lson),build(rson);
		pushup(k);
	}
	int query(int L,int R,int X,int k=1,int l=1,int r=n){
		if(maxn[k]<X) return -1;
		if(l==r) return (maxn[k]>X?l:-1);
		int mid=(l+r)>>1;
		if(L<=l&&r<=R){
			if(X<maxn[k*2+1]) return query(L,R,X,rson);
			else if(X<maxn[k*2]) return query(L,R,X,lson);
			return -1;
		}
		if(R>mid){
			int num=query(L,R,X,rson);
			if(num!=-1) return num;
		}
		if(L<=mid) return query(L,R,X,lson);
		return -1;
	}
}bb;
signed main(void){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) B[i]=a[i]-pre[i-1];
		x[n+1]=4e18,x[0]=-4e18,aa.build();
		for(int i=1;i<=n;i++) B[i]=a[i]+pre[i];
		bb.build();
		while(q--){
			int b=read(),y=read(),r=read(),pos=lower_bound(x+1,x+2+n,y)-x,dir=0,L=pos-1,R=pos;
			r-=x[pos]-y;
			if(r<0){
				cout<<b<<" ";
				continue;
			}
			int num=0;
			while(true){
				if(r<0) break;
				if(dir==0){
					if(a[R]>b) num++;else num=0;
					int ed=upper_bound(x+1,x+2+n,r+x[R])-x-1,res=aa.query(R,ed,b-pre[R-1]);
					if(res==-1){
						b+=pre[ed]-pre[R-1];
						break;
					}else r-=x[res]-x[R],b+=pre[res-1]-pre[R-1],R=res;
				}else{
					if(a[L]>b) num++;else num=0;
					int ed=lower_bound(x+1,x+2+n,x[L]-r)-x,res=bb.query(ed,L,b+pre[L]);
					if(res==-1){
						b+=pre[L]-pre[ed-1];
						break;
					}else r-=x[L]-x[res],b+=pre[L]-pre[res],L=res;
				}
				r-=x[R]-x[L];
				if(num==2) break;
				dir=!dir;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

