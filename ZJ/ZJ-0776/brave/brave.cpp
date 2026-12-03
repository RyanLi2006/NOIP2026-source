#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int cid,t,n,q,a[N],x[N],sum[N],maxx[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&cid,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		for(int i=1;i<=n;i++) scanf("%lld",x+i);
		if(cid<=14||cid>=18){
			while(q--){
				int b,y,T;scanf("%lld%lld%lld",&b,&y,&T);
				if(y>x[n]){printf("%lld ",b);continue;}
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(x[pos]-y>T){printf("%lld ",b);continue;}
				T-=(x[pos]-y),y=x[pos];
				int f=1,l=pos-1,r=pos,cnt=0;
				while(T>=0){
					int nl=l,nr=r;
					if(f==1){
						while(r<=n){
							T-=(x[r]-y);
							if(T<0) break;
							y=x[r];
							if(b>=a[r]) b+=a[r],r++;
							else break;
						}
						if(r==n+1) break;
						f=0;
					}
					else{
						while(l>=1){
							T-=(y-x[l]);
							if(T<0) break;
							y=x[l];
							if(b>=a[l]) b+=a[l],l--;
							else break;
						}
						if(l==0) break;
						f=1;
					}
					if(l==nl&&r==nr) cnt++;
					else cnt=0;
					if(cnt>=2) break;
					if(T<=0) break;
				}
				printf("%lld ",b);
			}
			printf("\n");
			continue;
		}
		if(cid>=15&&cid<=17){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
				maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
			}
			while(q--){
				int b,y,T;scanf("%lld%lld%lld",&b,&y,&T);
				if(b<a[1]){printf("%lld ",b);continue;}
				int L=1,R=n,res=1;
				while(L<=R){
					int mid=L+R>>1;
					if(maxx[mid]<=b) res=mid,L=mid+1;
					else R=mid-1;
				}
				if(x[res]-y<=T) printf("%lld ",b+sum[res]);
				else{
					int p=y+T;
					int pos=upper_bound(x+1,x+n+1,p)-x;
					printf("%lld ",b+sum[pos-1]);
				}
			}
			printf("\n");
			continue;
		}
	}
	return 0;
}
