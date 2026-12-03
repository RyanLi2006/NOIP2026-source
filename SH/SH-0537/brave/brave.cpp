#include <bits/stdc++.h>
using namespace std;
int n,q,p[500010];
long long fl,tt,x[500010],yx,yp,yt,l,r,llp,lp;
bool f;
long long dd[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&fl,&tt);
	for(int ii=1;ii<=tt;++ii){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%lld",&x[i]);
		for(int i=1;i<=n;++i) scanf("%d",&p[i]);
		p[0]=p[1];
		p[n+1]=p[n];
		if(14<fl&&fl<18){
			for(int i=1;i<=n;++i) x[i]+=x[i-1];
			for(int i=1;i<=n;++i) p[i]-=p[0];
			for(int i=1;i<=n;++i) dd[i]=max(dd[i-1],x[i]-2*x[i-1]);
		}
		for(int jj=1;jj<=q;++jj){
			scanf("%lld %lld %lld",&yx,&yp,&yt);
			if(fl<10){
				r=lower_bound(p+1,p+1+n,yp)-p;
				l=r-1;
				yt-=p[r]-yp;
				yp=r;
				f=true;
				llp=lp=0;
				while(yt>=0&&yp>0&&yp<=n){
					llp=lp;
					lp=yp;
					if(yx>=x[yp]){
						yx+=x[yp];
						if(f) ++r;
						else --l;
					}
					else f^=true;
					if(f){
						yt-=p[r]-p[yp];
						yp=r;
					}
					else{
						yt-=p[yp]-p[l];
						yp=l;
					}
					if(yp==llp) break;
				}
				printf("%lld ",yx);
				continue;
			}
			if(14<fl&&fl<18){
				yt-=p[0]-yp;
				if(yt<0||yx<dd[1]){
					printf("%lld ",yx);
					continue;
				}
				if(yx>dd[n]&&yt>p[n]){
					yx+=x[n];
					printf("%lld ",yx);
					continue;
				}
				yx+=x[min(upper_bound(dd+1,dd+1+n,yx)-dd-1,upper_bound(p+1,p+1+n,yt)-p-1)];
				printf("%lld ",yx);
				continue;
			}
			r=lower_bound(p+1,p+1+n,yp)-p;
			l=r-1;
			yt-=p[r]-yp;
			yp=r;
			f=true;
			llp=lp=0;
			while(yt>=0&&yp>0&&yp<=n){
				llp=lp;
				lp=yp;
				if(yx>=x[yp]){
					yx+=x[yp];
					if(f) ++r;
					else --l;
				}
				else f^=true;
				if(f){
					yt-=p[r]-p[yp];
					yp=r;
				}
				else{
					yt-=p[yp]-p[l];
					yp=l;
				}
				if(yp==llp) break;
			}
			printf("%lld ",yx);
		}
		printf("\n");
	}
	return 0;
}
