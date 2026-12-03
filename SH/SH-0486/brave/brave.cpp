#include <bits/stdc++.h>
using namespace std;

const int N=5e5+10;

long long c,T,n,q,a[N],x[N],l,r,b,y,t,w;
long long sum[N],lmax[N],rmax[N];

// w=0：左 w=1: 右  

void solve1(){
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;++i)
			scanf("%lld",&x[i]);
			
		lmax[1]=a[1]; rmax[n]=a[n];
		for(int i=2;i<=n;++i)
			lmax[i]=max(lmax[i-1],a[i]);
		for(int i=n-1;i;--i)
			rmax[i]=max(rmax[i+1],a[i]);
			
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&t);
			int p=lower_bound(x+1,x+n+1,y)-x;
			l=p; r=p-1; w=1;
			while(true){
				if(a[l-1]>b&&a[r+1]>b) break;
				if(w==0){
					if(l==1) break;
					t-=abs(y-x[l-1]); y=x[l-1];
					if(t<0) break;
					if(a[l-1]>b){ w=1; continue; }
					--l; b+=a[l]; 
				
					if(b>=lmax[l]){
						long long pp=lower_bound(x+1,x+n+1,x[l]-t)-x-1;
						b+=sum[l-1]-sum[max(0ll,pp)];
						break;
					}
				}
				else{
					if(r==n) break;
					t-=abs(y-x[r+1]); y=x[r+1];
					if(t<0) break;
					if(a[r+1]>b){ w=0; continue; }
					++r; b+=a[r]; 
					if(b>=rmax[r]){
						long long pp=upper_bound(x+1,x+n+1,x[r]+t)-x-1;
						b+=sum[min(pp,n)]-sum[r];
						break;
					}
				}
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
}

void solve2(){
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;++i)
			scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&t);
			int p=lower_bound(x+1,x+n+1,y)-x;
			l=p; r=p-1; w=1;
			while(true){
				if(a[l-1]>b&&a[r+1]>b) break;
				if(w==0){
					if(l==1) break;
					t-=abs(y-x[l-1]); y=x[l-1];
					if(t<0) break;
					if(a[l-1]>b){ w=1; continue; }
					--l; b+=a[l]; 
				}
				else{
					if(r==n) break;
					t-=abs(y-x[r+1]); y=x[r+1];
					if(t<0) break;
					if(a[r+1]>b){ w=0; continue; }
					++r; b+=a[r]; 
				}
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if(c<=9) solve2();
	else solve1();
	return 0; 
}
