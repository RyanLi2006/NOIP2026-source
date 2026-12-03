#include<bits/stdc++.h>
using namespace std;
long long gcd(long long n,long long m){
	if(n%m==0) return m;
	return gcd(m,n%m);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(abs(a-b)==1){
			printf("%lld\n",a*b); continue;
		}
		if(a==b){
			printf("%lld\n",a); continue;
		}
		if(a>b) swap(a,b);
		if(b%a==0){
			printf("%lld\n",b); continue;
		}
		if(b<=1000){
			long long ans=a*b;
			for(int i=1;i<=2000;i++){
				long long aa=a+i,bb=b+i;
				if(bb%aa==0) ans=min(ans,bb); 
				for(int j=2;;j++){
					long long e=bb*j;
					if(e%aa==0){
						ans=min(ans,e); break;
					}
				}
			}
			printf("%lld\n",ans);
		}
		else{ 
			long long h=b-a,r,hh=b-a;
			while(1){
				bool f=1;
				for(int i=2;i<=sqrt(h);i++){
					long long y=h/i;
					if(y*i==h){
						r=y; f=0; break;
					}
				}
				h=r;
				if(f==1) break;
			}
			long long x=hh/h,g;
			for(int i=a;;i++){
				if(i%h==0){
					g=i; break;
				}
			}
			long long xx=g/h;
			long long k=gcd(b,a);
			long long ans=a*b/k;
			bool flag1=0,flag2=0;
			if(hh<xx) flag1=1;
			if(ans==a*b) flag2=1;
			for(int i=xx;;i++){
				long long yy=i+x;
				long long v;
				if(yy%i==0){
					v=yy*h; flag1=1;
				}
				else{
					v=yy*i*h; flag2=1;
				}
				ans=min(ans,v);
				if(flag1&&flag2) break;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
