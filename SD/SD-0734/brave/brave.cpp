#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],a2[500010],a3[500010];
long long ma[500010],ma2[500010],x[500010],sum[500010];
inline long long getp(long long p){
	long long l = 0,r = n+1;
	while(l+1<r){
		long long w = (l+r)/2;
		if(x[w]>p) r = w;
		else l = w;
	}
	return r;
}
inline long long getp2(long long p){
	if(x[n]<p) return n+1;
	long long l = 0,r = n+1;
	while(l+1<r){
		long long w = (l+r)/2;
		if(x[w]>=p) r = w;
		else l = w;
	}
	return r;
}
inline long long getp3(long long p){
	if(x[1]>p) return 0;
	long long l = 0,r = n+1;
	while(l+1<r){
		long long w = (l+r)/2;
		if(x[w]<=p) l = w;
		else r = w;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i = 1;i<=n;i++){
			scanf("%lld",&a[i]);
			a2[i] = a[i]-sum[i-1];
			ma[i] = max(ma[i-1],a2[i]);
			sum[i] = sum[i-1]+a[i];
			a3[i] = a[i]+sum[i];
		}
		ma2[n+1] = 0;
		for(int i = n;i>=1;i--){
			ma2[i] = max(ma2[i+1],a3[i]);
		}
		for(int i = 1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int o = 1;o<=q;o++){
			long long b,y,ti;scanf("%lld %lld %lld",&b,&y,&ti);
			if(c>=15&&c<=17){
				long long pos = getp(y+ti);
				long long l = 0,r = pos;
				while(l+1<r){
					long long w = (l+r)/2;
					if(b<ma[w]) r = w;
					else l = w;
				}
				printf("%lld",sum[r-1]+b);
				if(o!=q) printf(" ");
			}
			else{
				if(y>x[n]){
					printf("%lld",b);
					if(o!=q) printf(" ");
					continue;
				}
				long long pos = getp(y),p = y;
				long long l = pos,r = pos,op = 0,val = b;
				for(int i = pos;i<=n;i++){
					ti-=x[i]-p;
					if(ti<0) break;
					if(val>=a[i]) val+=a[i],r = i;
					else{
						r = i-1,ti-=x[i]-p;break;
					}
					p = x[i];
				}
				if(r==n){
					printf("%lld",val);
					if(o!=q) printf(" ");
					continue;
				}
				if(r>=pos) ti-=x[r]-y,p = y;
				for(int i = pos-1;i>=1;i--){
					ti-=p-x[i];
					if(ti<0) break;
					if(val>=a[i]) val+=a[i],l = i;
					else{
						l = i+1,ti-=p-x[i];break;
					}
					p = x[i];
				}
				if(l==1){
					printf("%lld",val);
					if(o!=q) printf(" ");
					continue;
				}
				if(l>r){
					printf("%lld",val);
					if(o!=q) printf(" ");
					continue;
				}				
				for(int j = 1;j<=n&&l!=1&&r!=n;j++){
					if(op==0){
						ti-=x[r]-x[l];
						if(ti<0) break;
						p = x[r];
						for(int k = r+1;k<=n;k++){
							ti-=x[k]-p;
							if(ti<0) break;
							if(val>=a[k]) val+=a[k],r = k;
							else{
								r = k-1,ti-=x[k]-p;break;
							}
							p = x[k];								
						}
						op = 1;
					}
					else{
						ti-=x[r]-x[l];
						if(ti<0) break;
						p = x[l];
						for(int k = l-1;k>=1;k--){
							ti-=p-x[k];
							if(ti<0) break;
							if(val>=a[k]) val+=a[k],l = k;
							else{
								l = k+1,ti-=p-x[k];break;
							}
							p = x[k];
						}	
						op = 0;						
					}
				}
				printf("%lld",val);
				if(o!=q) printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
