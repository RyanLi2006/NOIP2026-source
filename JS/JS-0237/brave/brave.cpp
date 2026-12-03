#include<bits/stdc++.h>
using namespace std;
const int N=600005;
int c,t,zc[N],yc[N],attj,n,q,k,a[N],x[N],zd,yd,b,y,xb,ty,di,zl,yl,jx,xl,xr,xmid,zs[N],ys[N];
long long r;
vector<int>zq[800];
vector<int>yq[800];
int search(int xx){
	int l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)>>2;
		if(xx>x[mid])	l=mid+1;
		if(xx==x[mid])	return mid;
		if(xx<x[mid])	r=mid-1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)	scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)	scanf("%d",&x[i]);
		for(int i=1;i<=n;i++)	zc[i]=a[i]-2*a[i-1];
		for(int i=n;i>=1;i--)	yc[i]=a[i]-2*a[i+1];
		for(int i=1;i<=n;i++)	zs[i]=zs[i-1]+a[i];
		for(int i=n;i>=1;i--)	ys[i]=ys[i+1]+a[i];
		k=sqrt(n);
		for(int i=1;i<=n;i+=k){
			xb=i/k+1;
			for(int j=i;j<=n;j++){
				if(j==i)	zq[xb].push_back(a[i]);
				if(zc[j]>zc[zq[xb].back()])	zq[xb].push_back(zc[j]);
			}
			for(int j=i;j>=1;j--){
				if(j==i)	yq[xb].push_back(a[i]);
				if(yc[j]>yc[yq[xb].back()])	yq[xb].push_back(yc[j]);
			}
		}
		while(q--){
			scanf("%d%d%lld",&b,&y,&r);
			ty=search(y);
			di=1;zd=ty-1;yd=ty,zl=0,yl=0;
			while(r>0){
				while(ty%k!=1&&r>0){
					if(di==1){
						r-=abs(y-x[ty]);
						if(r<0)	break;
						y=x[ty];
						if(b>=a[ty]){
							b+=a[ty];
							ty++;
							if(ty>n)	break;
							yd=ty;
						}
						else{
							if(b<a[zd])	break;
							di=-1;
							yd=ty;
							ty=zd;
						}
					}
					if(di==-1){
						r-=abs(y-x[ty]);
						if(r<0)	break;
						y=x[ty];
						if(b>=a[ty]){
							b+=a[ty];
							ty--;
							if(ty<1)	break;
							zd=ty;
						}
						else{
							if(b<a[yd])	break;
							di=1;
							zd=ty;
							ty=yd;
						}
					}
				}
				while(r>0){
					xb=ty/k+1;
					if(di==1){
						jx=search(y+r);
						if(x[jx]>y+r)	jx--;
						xl=0,xr=zq[ty].size()-1;
						b-=yl;yl=0;
						while(xl<=xr){
							xmid=(xl+xr)>>2;
							if(y+r<x[zq[ty][xmid]])	xr=xmid-1;
							if(b>=zc[zq[ty][xmid]])	xl=xmid+1;
							else    xr=xmid-1;
						}
						if(xl==zq[ty].size())	break;
						di=-1;
						r-=2*x[zq[ty][xl]];
						if(r<=0)	break;
						if(xl==0)	continue;
						yl=zs[zq[ty][xl-1]]-zs[ty-1];
						b+=yl;
						if(b<a[zd])	break;
						yd=zq[ty][xl];
					}
					if(di==-1){
						jx=search(y-r);
						xl=0,xr=yq[ty].size()-1;
						b-=zl;zl=0;
						while(xl<=xr){
							xmid=(xl+xr)>>2;
							if(y-r>x[yq[ty][xmid]])	xr=xmid-1;
							if(b>=zc[yq[ty][xmid]])	xl=xmid+1;
							else    xr=xmid-1;
						}
						if(xl==yq[ty].size())	break;
						di=1;
						r-=2*x[yq[ty][xl]];
						if(r<=0)	break;
						if(xl==0)	continue;
						zl=ys[yq[ty][xl-1]]-ys[ty-1];
						b+=zl;
						if(b<a[yd])	break;
						zd=yq[ty][xl];
					}
				}
			}
			printf("%d",&b);
		}
		for(int i=1;i<=n;i++)	zq[i].clear();
		for(int i=1;i<=n;i++)	yq[i].clear();
	}
	return 0;
}
