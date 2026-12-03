#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
int x[500001],a[500001],b,y,l,r,rt;
struct Node{
	int lr,rl,pp;
};
struct Node2{
	int l,r;
	Node dat;
} xds[2000001];
Node unionn(Node ll,Node rr){
	Node ret;
	ret.lr=max(ll.lr,rr.lr-ll.pp);
	ret.rl=max(rr.rl,ll.rl-rr.pp);
	ret.pp=ll.pp+rr.pp;
	return ret;
}
void dfs(int xdsx){
	if(xds[xdsx].l==xds[xdsx].r){
		xds[xdsx].dat.lr=xds[xdsx].dat.rl=xds[xdsx].dat.pp=a[xds[xdsx].l];
		return;
	}
	xds[xdsx<<1].l=xds[xdsx].l;
	xds[xdsx<<1].r=(xds[xdsx].l+xds[xdsx].r)>>1;
	xds[(xdsx<<1)+1].l=xds[xdsx<<1].r+1; 
	xds[(xdsx<<1)+1].r=xds[xdsx].r;
	dfs(xdsx<<1);
	dfs((xdsx<<1)+1);
	xds[xdsx].dat=unionn(xds[xdsx<<1].dat,xds[(xdsx<<1)+1].dat);
	return;
}
Node calc(int nat,int dd,bool side){
	if(side){
		while(xds[nat].r>dd) nat<<=1;
		if(xds[nat].r==dd) return xds[nat].dat;
		return unionn(xds[nat].dat,calc(nat+1,dd,1));
	}
	else{
		while(xds[nat].l<dd) nat=(nat<<1)+1;
		if(xds[nat].l==dd) return xds[nat].dat;
		return unionn(calc(nat-1,dd,0),xds[nat].dat);
	}
}
Node calcw(int ll,int rr){
	int i=1;
	while(1){
		if(rr<xds[i<<1].r) i<<=1;
		else if(ll>xds[(i<<1)+1].l) i=(i<<1)+1;
		else{
			if(rr==xds[i<<1].r) return calc(i<<1,ll,0);
			if(ll==xds[(i<<1)+1].l) return calc((i<<1)+1,rr,1);
			return unionn(calc(i<<1,ll,0),calc(((i<<1)+1),rr,1));
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		for(int i=1;i<=n;i++) scanf("%lld",x+i);
		xds[1].l=1;
		xds[1].r=n;
		dfs(1);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&rt);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			r=lower_bound(x+1,x+n+1,y)-x;
			l=r-1;
			rt-=x[r]-y;
			bool flg=1,nonew=0;
			while(rt>=0){
				if(flg){
					int mos=upper_bound(x+r+1,x+n+1,x[r]+rt)-x-1;
					if(x[mos]-x[r]<=rt){
						Node rst=calcw(r,mos);
						if(rst.lr<=b){
							b+=rst.pp;
						break;
						}
					}
					int ll=r,rr=mos;
					while(ll<rr){
						int mid=(ll+rr)>>1;
						if(calcw(r,mid).lr>b) rr=mid;
						else ll=mid+1;
					}
					rt-=2*x[ll]-x[r]-x[l];
					if(ll>r){
						b+=calcw(r,ll-1).pp;
						nonew=0;
					}
					else{
						if(nonew) break;
						nonew=1;
					}
					r=ll;
					flg=0;
					if(l==0) break;
				}
				else{
					int mos=lower_bound(x+1,x+l-1,x[r]-rt)-x;
					if(x[l]-x[mos]<=rt){
						Node rst=calcw(mos,l); 
						if(rst.rl<=b){  
							b+=rst.pp;
							break;
						}
					}
					int ll=mos,rr=l;
					while(ll<rr){
						int mid=(ll+rr+1)>>1;
						if(calcw(mid,l).rl>b) ll=mid;
						else rr=mid-1;
					}
					rt-=x[r]+x[l]-2*x[ll];
					if(ll<l){
						b+=calcw(ll+1,l).pp;
						nonew=0;
					}
					else{
						if(nonew) break;
						nonew=1;
					}
					l=ll;
					flg=1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
