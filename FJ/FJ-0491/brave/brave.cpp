#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,e;
int a[500005],pos[500005],sum[500005];
int seg_tree[2000005],seg[2000005],laz[2000005],laz2[2000005],lazy[2000005],lazy2[2000005];





void pushdown(int k){
	if(lazy[k]){
		seg_tree[k*2]=seg_tree[k*2+1]=lazy[k*2]=lazy[k*2+1]=lazy[k];
		lazy[k]=0;
	}
	if(lazy2[k]){
		seg_tree[k*2]+=lazy2[k];
		seg_tree[k*2+1]+=lazy2[k];
		lazy2[k*2]+=lazy2[k];
		lazy2[k*2+1]+=lazy2[k];
		lazy2[k]=0;
	}
}
void pushdown2(int k){
	if(laz[k]){
		seg[k*2]=seg[k*2+1]=laz[k*2]=laz[k*2+1]=laz[k];
		laz[k]=0;
	}
	if(laz2[k]){
		seg[k*2]+=laz2[k];
		seg[k*2+1]+=laz2[k];
		laz2[k*2]+=laz2[k];
		laz2[k*2+1]+=laz2[k];
		laz2[k]=0;
	}
}
void up(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg[k]=v;
		laz[k]=v;
		laz2[k]=0;
		return;
	}
	pushdown2(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		up(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		up(k*2+1,mid+1,r,L,R,v);
	}
}
void up2(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg[k]+=v;
		laz2[k]+=v;
		return;
	}
	pushdown2(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		up2(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		up2(k*2+1,mid+1,r,L,R,v);
	}
}
int query2(int k,int l,int r,int t){
	if(t==0)return 0;
	if(l==r){
		return seg[t];
	}
	pushdown2(k);
	int mid=(l+r)>>1;
	if(t<=mid){
		return query2(k*2,l,mid,t);
	}
	else{
		return query2(k*2+1,mid+1,r,t);
	}
}
void update(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg_tree[k]=v;
		lazy[k]=v;
		lazy2[k]=0;
		return;
	}
	pushdown(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		update(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		update(k*2+1,mid+1,r,L,R,v);
	}
	seg_tree[k]=max(seg_tree[k*2],seg_tree[k*2+1]);
}
void update2(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg_tree[k]+=v;
		lazy2[k]+=v;
		return;
	}
	pushdown(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		update2(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		update2(k*2+1,mid+1,r,L,R,v);
	}
	seg_tree[k]=max(seg_tree[k*2],seg_tree[k*2+1]);
}
void query(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		if(seg_tree[k]<=v){
			return;
		}
		if(l==r){
			e=min(e,l);
			return;
		}
		int mid=(l+r)>>1;
		if(seg_tree[k*2]>v){
			query(k*2,l,mid,L,R,v);
		}
		else{
			query(k*2+1,mid+1,r,L,R,v);
		}
		return;
	}
	pushdown(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		query(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		query(k*2,mid+1,r,L,R,v);
	}
}






int sum2[500005];
int seg_tree2[2000005],seg2[2000005],laz3[2000005],laz4[2000005],lazy3[2000005],lazy4[2000005];
void pushdown3(int k){
	if(lazy3[k]){
		seg_tree2[k*2]=seg_tree2[k*2+1]=lazy3[k*2]=lazy3[k*2+1]=lazy3[k];
		lazy3[k]=0;
	}
	if(lazy4[k]){
		seg_tree2[k*2]+=lazy4[k];
		seg_tree2[k*2+1]+=lazy4[k];
		lazy4[k*2]+=lazy4[k];
		lazy4[k*2+1]+=lazy4[k];
		lazy4[k]=0;
	}
}
void pushdown4(int k){
	if(laz3[k]){
		seg2[k*2]=seg2[k*2+1]=laz3[k*2]=laz3[k*2+1]=laz3[k];
		laz3[k]=0;
	}
	if(laz4[k]){
		seg2[k*2]+=laz4[k];
		seg2[k*2+1]+=laz4[k];
		laz4[k*2]+=laz4[k];
		laz4[k*2+1]+=laz4[k];
		laz4[k]=0;
	}
}
void up3(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg2[k]=v;
		laz3[k]=v;
		laz4[k]=0;
		return;
	}
	pushdown4(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		up3(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		up3(k*2+1,mid+1,r,L,R,v);
	}
}
void up4(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg2[k]+=v;
		laz4[k]+=v;
		return;
	}
	pushdown4(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		up4(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		up4(k*2+1,mid+1,r,L,R,v);
	}
}
int query4(int k,int l,int r,int t){
	if(t==0)return 0;
	if(l==r){
		return seg[t];
	}
	pushdown4(k);
	int mid=(l+r)>>1;
	if(t<=mid){
		return query4(k*2,l,mid,t);
	}
	else{
		return query4(k*2+1,mid+1,r,t);
	}
}
void update3(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg_tree2[k]=v;
		lazy3[k]=v;
		lazy4[k]=0;
		return;
	}
	pushdown3(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		update3(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		update3(k*2+1,mid+1,r,L,R,v);
	}
	seg_tree2[k]=max(seg_tree2[k*2],seg_tree2[k*2+1]);
}
void update4(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		seg_tree2[k]+=v;
		lazy4[k]+=v;
		return;
	}
	pushdown3(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		update4(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		update4(k*2+1,mid+1,r,L,R,v);
	}
	seg_tree2[k]=max(seg_tree2[k*2],seg_tree2[k*2+1]);
}
void query3(int k,int l,int r,int L,int R,int v){
	if(L<=l&&r<=R){
		if(seg_tree2[k]<=v){
			return;
		}
		if(l==r){
			e=max(e,l);
			return;
		}
		int mid=(l+r)>>1;
		if(seg_tree2[k*2+1]>v){
			query3(k*2+1,mid+1,r,L,R,v);
		}
		else{
			query3(k*2,l,mid,L,R,v);
		}
		return;
	}
	pushdown3(k);
	int mid=(l+r)>>1;
	if(L<=mid){
		query3(k*2,l,mid,L,R,v);
	}
	if(mid+1<=R){
		query3(k*2+1,mid+1,r,L,R,v);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i]; 
			update(1,1,n,i,i,a[i]-sum[i]);
			up(1,1,n,i,i,sum[i]);
		}
		sum2[n+1]=0;
		for(int i=n;i>=1;i--){
			sum2[i]=sum2[i+1]+a[i];
			update3(1,1,n,i,i,a[i]-sum2[i]);
			up3(1,1,n,i,i,sum2[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&pos[i]);
		}
		while(q--){
			int x,y,z;
			bool p=1;
			scanf("%lld%lld%lld",&x,&y,&z);
			int t=upper_bound(pos+1,pos+1+n,y)-pos-1;
			z-=(pos[t+1]-y);
			int kk=0;
			while(z>0){
				kk++;
				if(p==1){
					if(t==n)break;
					int d=query2(1,1,n,t);
					e=n+1;
					query(1,1,n,t+1,n,x-d);
					
					if(pos[e-1]-pos[t+1]>z){
						int l=t+1,r=e-1;
						int qq=0;
						while(l<=r){
							int mid=(l+r)>>1;
							if(pos[mid]-pos[t+1]<=z){
								qq=mid;
								l=mid+1;
							}
							else{
								r=mid-1;
							}
						}
						cout<<query2(1,1,n,2)<<"\n";
						x+=query2(1,1,n,qq)-d;
						break;
					}
					else{
						z-=(pos[min(e,n)]-pos[t+1]);
					}
					int f=query2(1,1,n,e-1)-d;
					x+=f;
					if(e==n+1||f==0){
						break;
					}
					up(1,1,n,t+1,e-1,d);
					up2(1,1,n,e,n,-f);
					update(1,1,n,t+1,e-1,-1e18);
					update2(1,1,n,e,n,f);
					p=0;
					t=e-1;
					z-=2LL*(pos[e]-pos[e-1]);
				}
				else{
					if(t==0){
						break;
					}
					int d=query4(1,1,n,t);
					e=0;
					query3(1,1,n,1,t-1,x-d);
					if(pos[t-1]-pos[e+1]>z){
						int l=e+1,r=t-1;
						int qq=0;
						while(l<=r){
							int mid=(l+r)>>1;
							if(pos[t-1]-pos[mid]<=z){
								qq=mid;
								r=mid-1;
							}
							else{
								l=mid+1;
							}
						}
						x+=query4(1,1,n,qq)-d;
						break;
					}
					else{
						z-=(pos[min(e,n)]-pos[t+1]);
					}
					int f=query4(1,1,n,e-1)-d;
					x+=f;
					if(e==0||f==0){
						break;
					}
					up3(1,1,n,e+1,t-1,d);
					up4(1,1,n,1,e,-f);
					update3(1,1,n,e+1,t-1,-1e18);
					update4(1,1,n,1,e,f);
					p=1;
					t=e+1;
					z-=2LL*(pos[e+1]-pos[e]);
				}
			}
			printf("%lld %lld ",x,kk);
		}
		printf("\n");
	}
	return 0;
} 
