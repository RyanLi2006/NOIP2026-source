#include<bits/stdc++.h>
using namespace std;
long long ccc,ttt,n,m,a[1000000],b[1000000],q[1000000],xx,yy,zz;
long long k[1000000],qq[1000000],hh[1000000],lll,s;
long long tt[1000000],ww[1000000];
long long read() {
	long long bbbb=0,ffff=1;
	char cccc=getchar();
	while(cccc<'0'||cccc>'9') {
		if(cccc=='-') ffff=-1;
		cccc=getchar();
	}
	while(cccc>='0'&&cccc<='9') {
		bbbb=(bbbb<<3)+(bbbb<<1)+(cccc^48);
		cccc=getchar();
	}
	return bbbb*ffff;
}
long long zhaol(long long l,long long r,long long x) {
	if(l>=r) return l;
	if(b[(l+r+1)/2]>x) return zhaol(l,(l+r+1)/2-1,x);
	return zhaol((l+r+1)/2,r,x);
}
long long zhaor(long long l,long long r,long long x) {
//	printf("%lld %d\n",l,r);
	if(l>=r) return l;
	if(b[(l+r)/2]<x) return zhaor((l+r)/2+1,r,x);
	return zhaor(l,(l+r)/2,x);
}
void work1(long long x,long long y,long long z,long long f,long long l,long long r) {
	if(f==1) {
		if(r<=0||r>=n+1||b[r]-y>z||(x<a[r]&&x<a[l])) {
			printf("%lld ",x);
			return ;
		}
		if(x<a[r]) {
			work1(x,b[r],z-(b[r]-y),1-f,l,r);
			return ;
		}
		if(x>=hh[r]) {
			if(z<b[ww[k[r]]]-y) {
				x+=q[zhaol(1,n,y+z)]-q[r-1];
				printf("%lld ",x);
				return ;
			}
			work1(x+q[ww[k[r]]]-q[r-1],b[ww[k[r]]],z-(b[ww[k[r]]]-y),f,l,ww[k[r]]+1);
			return ;
		}
		work1(x+a[r],b[r],z-(b[r]-y),f,l,r+1);
		return ;
	}
	if(l<=0||l>=n+1||y-b[l]>z||(x<a[l]&&x<a[r])) {
		printf("%lld ",x);
		return ;
	}
//	printf("---------------");
	if(x<a[l]) {
		work1(x,b[l],z-(y-b[l]),1-f,l,r);
		return ;
	}
	if(x>=qq[l]) {
		if(z<(y-b[tt[k[l]]])) {
			x+=q[l]-q[zhaor(1,n,y-z)-1];
			printf("%lld ",x);
			return ;
		}
		work1(x+q[l]-q[tt[k[l]]-1],b[tt[k[l]]],z-(y-b[tt[k[l]]]),f,tt[k[l]]-1,r);
		return ;
	}
	work1(x+a[l],b[l],z-(y-b[l]),f,l-1,r);
	return ;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ccc>>ttt;
	while(ttt--) {
		n=read();
		m=read();
		lll=(int)sqrt(n);
		s=1;
		yy=xx=0;
		for(long long i=1; i<=n; i++) {
			a[i]=read(),q[i]=q[i-1]+a[i];
			xx++;
			if(xx>lll) {
				xx=1;
				s++;
				tt[s]=i;
				ww[s-1]=i-1;
				yy=0;
			}
			k[i]=s;
			yy=qq[i]=max(yy-a[i],(long long)0)+a[i];
		}
		ww[s]=n;
		k[n+1]=n+1;
		for(long long i=n; i>=1; i--) {
			if(k[i]!=k[i+1]) {
				yy=0;
			}
			yy=hh[i]=max(yy-a[i],(long long)0)+a[i];
		}
		for(long long i=1; i<=n; i++) b[i]=read();
		b[0]=-1000000005;
		b[n+1]=1000000005;
		for(long long i=1; i<=m; i++) {
			xx=read();
			yy=read();
			zz=read();
			work1(xx,yy,zz,1,zhaol(0,n+1,yy),zhaor(0,n+1,yy));
		}
		printf("\n");
	}
	return 0;
}
