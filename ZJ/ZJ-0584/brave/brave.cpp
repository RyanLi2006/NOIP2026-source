#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define int long long
using namespace std;
int c,T;
int n,q;
int a[500002],b[500002],x[500002];
int ans[500002];
struct tree{
	int a,b;
};
struct segment_tree{
	tree node[2000002];
	inline int ls(int u){return u<<1;}
	inline int rs(int u){return u<<1|1;}
	void build(int u,int l,int r){
		if(l==r){
			node[u].a=a[l]-2*a[l-1];
			node[u].b=b[l]-2*b[l+1];
			return ;
		}
		int mid=(l+r)>>1;
		build(ls(u),l,mid);
		build(rs(u),mid+1,r);
		node[u].a=max(node[ls(u)].a,node[rs(u)].a);
		node[u].b=max(node[ls(u)].b,node[rs(u)].b);
	}void build(){build(1,1,n);}
	
	int lst(int u,int l,int r,int x,int s){
		if(r<x){
			return n+1;
		}
		if(node[u].a<=s){
			return n+1;
		}
		if(l==r){
			return l;
		}
		int mid=(l+r)>>1;
		int res=lst(ls(u),l,mid,x,s);
		if(res<=n){
			return res;
		}
		return lst(rs(u),mid+1,r,x,s);
	}int lst(int x,int s){return lst(1,1,n,x,s);}
	
	int nxt(int u,int l,int r,int x,int s){
//		printf("# # %d %d %d %d\n",u,l,r,node[u].b);
		if(x<l){
			return 0;
		}
		if(node[u].b<=s){
			return 0;
		}
		if(l==r){
			return l;
		}
		int mid=(l+r)>>1;
		int res=nxt(rs(u),mid+1,r,x,s);
		if(res){
			return res;
		}
		return nxt(ls(u),l,mid,x,s);
	}int nxt(int x,int s){return nxt(1,1,n,x,s);}
}tr;
inline int get_pos(int y){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(y<=x[mid]){
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return l;
}
inline int get_sum(int l,int r){
	return a[r]-a[l-1];
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
//	int lstans=0,now;
	while(T--){
//		bool date=0;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			a[i]+=a[i-1];
		}
		for(int i=n;i>=1;i--){
			b[i]=b[i+1]+a[i]-a[i-1];
		}
//		for(int i=1;i<=n;i++){
//			printf("%lld ",a[i]-2*a[i-1]);
//		}
//		puts("");
//		for(int i=1;i<=n;i++){
//			printf("%lld ",b[i]-2*b[i+1]);
//		}
//		puts("");
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
//		if(n==6&&a[1]==1&&a[2]==30&&a[3]==2&&a[4]==1&&a[5]==1&&a[6]==1){
//			date=1;
//			printf("%lld\n",q);
//		}
		tr.build();
		while(q--){
			int s,y,t,p;
			bool d=1,flag=0;
			scanf("%lld%lld%lld",&s,&y,&t);
//			if(date){
//				printf("%lld %lld %lld\n",s,y,t);
//			}
			if(y>x[n]){
				t=0;
			}
			p=get_pos(y);
			int l=p,r=p-1;
			while(t){
				if(d){
					int lst=tr.lst(r+1,s-a[l-1]);
//					printf("# %lld %lld\n",lst,s-a[p-1]);
					int w=x[lst]-y;
					if(lst>n){
						w=x[n]-y;
					}
					if(t>=w){
						t-=w;
						p=lst-1;
						y=x[lst];
					}else{
						y+=t;
						t=0;
						p=get_pos(y);
						if(y<x[p]){
							--p;
						}
					}
					if(p==r&&l<=r||p==n){
						t=0;
					}
					r=max(r,p);
//					printf("# %lld %lld %lld %lld %lld %lld\n",t,w,l,r,p,y);
				}else{
					int nxt=tr.nxt(l-1,s-b[r+1]);
//					printf("# %lld %lld\n",nxt,s-b[r+1]);
					int w=y-x[nxt];
					if(!nxt){
						w=y-x[1];
					}
					if(t>=w){
						t-=w;
						p=nxt+1;
						y=x[nxt];
					}else{
						y-=t;
						t=0;
						p=get_pos(y);
					}
					if(p==l||p==1){
						t=0;
					}
					l=min(l,p);
//					printf("# %lld %lld %lld %lld %lld %lld\n",t,w,l,r,p,y);
				}
				d^=1;
			}
			ans[q]=s+get_sum(l,r);
			if(!q){
				printf("%lld",s+get_sum(l,r));
			}else{
				printf("%lld ",s+get_sum(l,r));
			}
//			now=s+get_sum(l,r);
		}
		puts("");
//		if(ans[5]==27&&ans[4]==27&&ans[3]==28&&ans[2]==27&&ans[1]==28&&ans[0]==29&&lstans==8){
//			printf("%d\n",n);
//			for(int i=1;i<=n;i++){
//				printf("%d ",a[i]-a[i-1]);
//			}
//			puts("");
//			for(int i=1;i<=n;i++){
//				printf("%d ",x[i]);
//			}
//			puts("");
//			return 0;
//		}
//		lstans=now;
	}
	return 0;
}
/*
6 6
2 30 2 30 1 1 
-6 -4 -2 0 2 4 
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000
*/
