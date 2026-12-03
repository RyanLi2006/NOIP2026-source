#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,c,T,q,s,t,l,r,mid,d;
ll a[500005],xi[500005],bi,yi,ri,ntime;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	if(15<=c&&c<=17) {
		ll sum[500005],need[500005];
		sum[0]=need[0]=0;
		int ans;
		while(T--) {
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++) {
				scanf("%lld",a+i);
				sum[i]=sum[i-1]+a[i];
				if(a[i]>sum[i-1]+need[i-1]) {
					need[i]=a[i]-sum[i-1];
				}
				else {
					need[i]=need[i-1]; 
				}
			}
			for(int i=1;i<=n;i++) {
				scanf("%lld",xi+i);
			}
			while(q--) {
				scanf("%lld%lld%lld",&bi,&yi,&ri);
				l=0,r=n;
				while(l<r) {
					mid=l+r+1>>1;
					if(bi>=need[mid]&&ri>=xi[mid]-yi) {
						l=mid;
					}
					else r=mid-1;
				}
				printf("%lld ",bi+sum[l]);
			}
			printf("\n");
		}
		return 0;
	}
	while(T--) {
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) {
			scanf("%lld",a+i);
		}
		for(int i=1;i<=n;i++) {
			scanf("%lld",xi+i);
		}
		a[0]=a[n+1]=1e18;
		xi[0]=-1e9;
		while(q--) {
			scanf("%lld%lld%lld",&bi,&yi,&ri);
			if(yi>xi[n]) {
				printf("%lld ",bi);
				continue;
			}
			l=1,r=n;
			while(l<r) {
				mid=l+r>>1;
				if(yi<=xi[mid]) {
					r=mid;
				}
				else {
					l=mid+1;
				}
			}
			t=l;
			s=l-1;
			d=1;
			ntime=xi[l]-yi;
			while(ntime<=ri&&((d==1&&t<=n)||(d==-1&&s>=1))&&(bi>=a[s]||bi>=a[t])) {
				if(d==1) {
					if(bi<a[t]) {
						if(s) ntime+=xi[t]-xi[s];
						d=-1;
						if(s==0||bi<a[s]) {
							break;
						}
					}
					else {
						bi+=a[t];
						t++;
						if(t<=n) ntime+=xi[t]-xi[t-1];
					}
				}
				else {
					if(bi<a[s]) {
						if(t<=n) ntime+=xi[t]-xi[s];
						d=1;
						if(t>n||bi<a[t]) {
							break;
						}
					}
					else {
						bi+=a[s];
						s--;
						if(s) ntime+=xi[s+1]-xi[s];
					}
				}
				//cout<<ntime<<" "<<bi<<" "<<s<<" "<<t<<" "<<d<<endl;
			}
			printf("%lld ",bi);
		}
		printf("\n");
	}
	return 0;
}
