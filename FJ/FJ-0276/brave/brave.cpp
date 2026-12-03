#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,nml,nmr;
struct A{
	long long a,x;
	int kl;
}ax[500005];
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18||c==19){
	while(t--){
		scanf("%d%d",&n,&q);
		int qwer=q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&ax[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&ax[i].x);
		}
		while(q--){
			for(int i=1;i<=n;i++)ax[i].kl=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			int ql,qr,oop=1,dl,dr;
			if(q>qwer-2){
				ql=0;
				qr=1;
			}else{
				ql=nml;
				qr=nmr;
			}
			if(q>qwer-2){
			for(int i=1;i<=n;i++){
				if(ax[i].x<y){
					ql=i;
					qr=i+1;
				}else{
					break;
				}
			}
			nml=ql;
			nmr=qr;
		}
			dl=ql;
			dr=qr;
			while(r>0){
				if(ax[dl].a>b&&ax[dr].a>b)break;
				if(oop==1 && ql>=n)break;
				if(oop==0 && qr<=1)break;
				if(oop==1){
					r-=(ax[qr].x-y);
					y=ax[qr].x;
					if(r<0)break;
					if(ax[qr].a<=b){
						if(ax[qr].kl==0){
							b+=ax[qr].a;
							ax[qr].kl=1;
						}
						qr++;
						ql++;
						dr=max(qr,dr);
					}else oop=0;
				}else{
					r-=(y-ax[ql].x);
					y=ax[ql].x;
					if(r<0)break;
					if(ax[ql].a<=b){
						if(ax[ql].kl==0){
							b+=ax[ql].a;
							ax[ql].kl=1;
						}
						ql--;
						qr--;
						dl=min(dl,ql);
					}else oop=1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
	}
	if(c>=15&&c<=17){
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&ax[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&ax[i].x);
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			int ql=1;
			while(r){
				r-=ax[ql].x-y;
				if(r<0 || b<ax[ql].a)break;
				b+=ax[ql].a;
				y=ax[ql].x;
				ql++;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
	}
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&ax[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&ax[i].x);
		}
		while(q--){
			for(int i=1;i<=n;i++)ax[i].kl=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			int ql=0,qr=1,oop=1,dl,dr;
			for(int i=1;i<=n;i++){
				if(ax[i].x<y){
					ql=i;
					qr=i+1;
				}else{
					break;
				}
			}
			dl=ql;
			dr=qr;
			while(r>0){
				if(ax[dl].a>b&&ax[dr].a>b)break;
				if(oop==1 && ql>=n)break;
				if(oop==0 && qr<=1)break;
				if(oop==1){
					r-=(ax[qr].x-y);
					y=ax[qr].x;
					if(r<0)break;
					if(ax[qr].a<=b){
						if(ax[qr].kl==0){
							b+=ax[qr].a;
							ax[qr].kl=1;
						}
						qr++;
						ql++;
						dr=max(qr,dr);
					}else oop=0;
				}else{
					r-=(y-ax[ql].x);
					y=ax[ql].x;
					if(r<0)break;
					if(ax[ql].a<=b){
						if(ax[ql].kl==0){
							b+=ax[ql].a;
							ax[ql].kl=1;
						}
						ql--;
						qr--;
						dl=min(dl,ql);
					}else oop=1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
