#include<bits/stdc++.h>
#define int long long 
namespace EVA{
	inline int read(){
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x){
		if(x<0) x=~x+1,putchar('-');
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x){
		write(x);putchar(' ');
	}
	inline void output(int x){
		write(x);putchar('\n');
	}
}
using namespace EVA;
using namespace std;
const int N=6e5+5;
const int ll_inf=1e18;
int n,q;
int a[N],b[N],x[N];
bitset<N> vis;
struct smt{
	int val,cov;
}tree[N<<2];
namespace SMT{
	inline void pushup(int x){
		tree[x].val=tree[x<<1].val+tree[x<<1|1].val;
	}
	inline void pushdown(int x,int ln,int rn){
		if(tree[x].cov!=-1){
			tree[x<<1].cov=tree[x<<1|1].cov=tree[x].cov;
			tree[x<<1].val=tree[x].cov*ln,tree[x<<1|1].val=tree[x].cov*rn;
			tree[x].cov=-1;
		}	
	}
	inline void build(int x,int l,int r){
		tree[x].cov=-1;
		if(l==r) return tree[x].val=a[l],void();
		int mid=(l+r)>>1;
		build(x<<1,l,mid),build(x<<1|1,mid+1,r);
		pushup(x);
	}
	inline void modify(int x,int v,int L,int R,int l,int r){
		if(L<=l&&r<=R){
			tree[x].cov=v;
			tree[x].val=(r-l+1)*v;
			return;
		}
		int mid=(l+r)>>1;pushdown(x,mid-l+1,r-mid);
		if(L<=mid) modify(x<<1,v,L,R,l,mid);
		if(mid<R) modify(x<<1|1,v,L,R,mid+1,r);
		pushup(x);
	}
	inline int query(int x,int L,int R,int l,int r){
		if(L<=l&&r<=R) return tree[x].val;
		if(L>r||l>R||L>R) return 0;
		int mid=(l+r)>>1;pushdown(x,mid-l+1,r-mid);
		return query(x<<1,L,R,l,mid)+query(x<<1|1,L,R,mid+1,r);
	}
}
using namespace SMT;
map<int,int> mp;
signed main(){
//	system("fc brave.out brave3.ans /w");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int Case,T;Case=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		x[n+1]=ll_inf,x[0]=-ll_inf;
		while(q--){
			int mx,pos,t;
			mx=read(),pos=read(),t=read();
			int k=lower_bound(x+1,x+n+1,pos)-x;
			int ori=k;
			int op=1;//表示当前向R(1),L(0)
			int curt=0,A=0,B=0;
//			int curt=x[k]-pos;
//			pos=x[k];	
			vis.reset();
			if(Case<=2||(Case>=4&&Case<=6)){
				for(int i=1;i<=n;i++) b[i]=a[i];
				for(int ct=1;ct<=t;ct++){
					if(op==1) pos++;
					else pos--;
					int k=lower_bound(x+1,x+n+1,pos)-x;
					if(pos==x[k]){
						if(vis[k]) continue;
						if(mx>=b[k]){
							mx+=b[k];b[k]=0;
						}
						else op^=1;
					}
				}
				spaceput(mx);
//				continue;
			}
//			if(k==ll_inf) ;
			else if(Case<=9){
				mp.clear();
				int lst[2]={},flag=0;//上一次的打不过的位置
				while(curt<=t){
//					cerr<<k<<'\n';
					if(op==1){
						A++;
						for(int i=k;i<=n+1;i++){
							if(t-curt<x[i]-pos){//走不到下一个位置 
								flag=1;
								break;//TLE
							}
							if(vis[i]){//打败过 
								curt+=x[i]-pos;
								k=i;pos=x[i];
								continue;
							}
							if(mx>=a[i]){
								mx+=a[i];vis[i]=1;
								curt+=x[i]-pos;
								k=i;pos=x[i];
							}
							else if(mx<a[i]){
								break;
							}
						}
						if(mp[k]==mx) break;
						if(flag) break;
						mp[k]=mx;
//						if(k==ori&&A==1) k--;
						op^=1;
						curt++;pos--;
					} 
					else{
						B++;
						for(int i=k;i>=0;i++){
							if(t-curt<pos-x[i]){
								flag=1;
								break;//TLE
							}
							if(vis[i]){
								curt+=pos-x[i];
								k=i;pos=x[i];
								continue;
							}
							if(mx>=a[i]){
								mx+=a[i];vis[i]=1;
								curt+=pos-x[i];
								k=i;pos=x[i];
//								if(i==1) flag=1;
							}
							else if(mx<a[i]){
								break;
							}
						}
						if(mp[k]==mx) break;
						if(flag) break;
						mp[k]=mx;
						op^=1;
						curt++;pos++;
					}
//					cerr<<pos<<" "<<k<<" "<<mx<<" "<<curt<<'\n';
					if(flag) break;
				}
				spaceput(mx);
				continue;
			}
			else{
				build(1,1,n);
				while(1){
					if(curt>t) break;
					if((op==1&&pos>x[n])||(op==0&&pos<x[1])) break;
					if(op==1){
						int l=k,r=n,ret=l;
						while(l<=r){
							int mid=(l+r)>>1;
							if(mx+query(1,k,mid-1,1,n)>=query(1,k,mid,1,n)&&x[mid]-pos<=t-curt) l=mid+1,ret=mid;
							else r=mid-1;
						}
	//					cerr<<ret<<'\n';
						curt+=x[ret+1]-pos;
						mx+=query(1,k,ret,1,n);
						modify(1,0,ret,k,1,n);
						pos=ret;k=lower_bound(x+1,x+n+1,pos)-x;
						op^=1;
						if(ret==n) break;
					}
					else{
						int r=k,l=1,ret=r;
						while(l<=r){
							int mid=(l+r)>>1;
							if(mx+query(1,mid+1,k,1,n)>=query(1,mid,k,1,n)&&pos-x[mid]<=t-curt) r=mid-1,ret=mid;
							else l=mid+1;
						}
	//					cerr<<ret<<'\n';
						curt+=pos-x[ret-1];
						mx+=query(1,ret,k,1,n);
						modify(1,0,ret,k,1,n);
						pos=ret;k=lower_bound(x+1,x+n+1,pos)-x;
						op^=1;
						if(ret==1) break;
					}
				}
				spaceput(mx);
			}
		}
		putchar('\n');
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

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
