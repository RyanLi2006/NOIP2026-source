#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=5e5+5,inf=1e18;
const int MAX=1e9+5; 
struct node{
	int v,sum;
};
int c,t;
int n,q;
ll a[MAXN],v[MAXN];//¹¥»÷Á¦£¬×ø±ê 
ll sum[MAXN];
node t1[4*MAXN],t2[4*MAXN];
void build(int d,int l,int r){
	if(l==r){
		t1[d]={a[l],a[l]};
		t2[d]={a[l],a[l]};
		return;
	}
	int mid=(l+r)/2;
	build(2*d,l,mid);
	build(2*d+1,mid+1,r);
	t1[d].v=max(t1[2*d].v,t1[2*d+1].v-t1[2*d].sum);
	t1[d].sum=t1[2*d].sum+t1[2*d+1].sum;
	t1[d].sum=min(t1[d].sum,MAX);
	t2[d].v=max(t2[2*d+1].v,t2[2*d].v-t2[2*d+1].sum);
	t2[d].sum=t2[2*d].sum+t2[2*d+1].sum;
	t2[d].sum=min(t2[d].sum,MAX);
}
node find1(int d,int l,int r,int x,int v){
	v=min(v,MAX);
	if(l==r){
		if(t1[d].v<=v){
			return {-1,t1[d].sum};
		}
		return {l,0};
	}
	int mid=(l+r)/2;
	if(l>=x){
		if(t1[d].v<=v){
			return {-1,t1[d].sum};
		}
		if(t1[2*d].v>v){
			return find1(2*d,l,mid,x,v);
		}
		node tmp=find1(2*d+1,mid+1,r,x,v+t1[2*d].sum);
		return {tmp.v,min(t1[2*d].sum+tmp.sum,MAX)};
	}
	if(mid<x){
		return find1(2*d+1,mid+1,r,x,v);
	}
	node tmp1=find1(2*d,l,mid,x,v);
	if(tmp1.v!=-1){
		return tmp1;
	}
	node tmp2=find1(2*d+1,mid+1,r,x,v+tmp1.sum);
	return {tmp2.v,min(tmp1.sum+tmp2.sum,MAX)};
}
node find2(int d,int l,int r,int x,int v){
	v=min(v,MAX);
	if(l==r){
		if(t2[d].v<=v){
			return {-1,t2[d].sum};
		}
		return {l,0};
	}
	int mid=(l+r)/2;
	if(r<=x){
		if(t2[d].v<=v){
			return {-1,t2[d].sum};
		}
		if(t2[2*d+1].v>v){
			return find2(2*d+1,mid+1,r,x,v);
		}
		node tmp=find2(2*d,l,mid,x,min(v+t2[2*d+1].sum,MAX));
		return {tmp.v,min(t2[2*d+1].sum+tmp.sum,MAX)};
	}
	if(mid>=x){
		return find2(2*d,l,mid,x,v);
	}
	node tmp1=find2(2*d+1,mid+1,r,x,v);
	if(tmp1.v!=-1){
		return tmp1;
	}
	node tmp2=find2(2*d,l,mid,x,v+tmp1.sum);
	return {tmp2.v,min(tmp1.sum+tmp2.sum,MAX)};
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&v[i]);
		}
		v[0]=-inf,v[n+1]=inf;
		a[0]=a[n+1]=inf;
		build(1,1,n);
		while(q--){
			int x;
			ll y,z;
			scanf("%d%lld%lld",&x,&y,&z);
			ll tot=x;
			int op=1,l=lower_bound(v+1,v+1+n,y)-v-1,r=lower_bound(v+1,v+1+n,y)-v;
			while(true){
				//printf("*%d %d\n",l,r);
				//printf("%lld %lld %lld\n",x,y,z);
				if((a[l]>x&&a[r]>x)||r==n+1||z<=0){
					break;
				}
				if(op){
					node tmp=find1(1,1,n,r,x);
					//printf("&%d %d\n",tmp.v,tmp.sum);
					if(tmp.v==-1){
						tmp.v=n+1;
					}
					if(tmp.v==r){
						z-=v[r]-y;
						y=v[r];
						op^=1;
						continue;
					}
					if(v[tmp.v]-y>z){
						x+=min((ll)MAX,sum[upper_bound(v+r,v+1+n,y+z)-v-1]-sum[r-1]);
						x=min(x,MAX);
						r=upper_bound(v+r,v+1+n,y+z)-v;
						break;
					}
					r=tmp.v;
					x=min(MAX,x+tmp.sum);
					z-=v[r]-y;
					y=v[r];
					if(r==n+1){
						break;
					}
				}
				else{
					node tmp=find2(1,1,n,l,x);
					if(tmp.v==-1){
						tmp.v=0;
					}
					if(tmp.v==l){
						z-=y-v[l];
						y=v[l];
						op^=1;
						continue;
					}
					if(y-v[tmp.v]>z){
						x+=min((ll)MAX,sum[l]-sum[lower_bound(v+1,v+l+1,y-z)-v-1]);
						x=min(x,MAX);
						l=lower_bound(v+1,v+l+1,y-z)-v-1;
						break;
					}
					l=tmp.v;
					x=min(MAX,x+tmp.sum);
					z-=y-v[l];
					y=v[l];
					if(l==0){
						break;
					}
				}
				op^=1;
			}
			printf("%lld",tot+sum[r-1]-sum[l]);
			if(q){
				printf(" ");
			}
		}
		printf("\n");
	}
}
