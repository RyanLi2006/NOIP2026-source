#include<bits/stdc++.h>
#define int long long
using namespace std;

int T,n,q,A[600005],X[600005];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&T,&T);
	while(T--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%lld",&A[i]);
		}
		for(int i=1;i<=n;++i){
			scanf("%lld",&X[i]);
		}
		int dps,id,time;
		for(int i=1;i<=q;++i){
			scanf("%lld %lld %lld",&dps,&id,&time);
			int now=1;
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(X[mid] >= id){
					r=mid;
				}else{
					l=mid+1;
				}
			}
//			printf("%lld %lld\n",l,r);
			if(X[l] < id){
				r++;
			}else{
				l--;
			}
			for(int i=1;i<=n;++i){
				if(now){
					if(r > n){
						break;
					}else if(X[r]-id > time){
						break;
					}else{
						time = time-X[r]+id;
						id = X[r];
						if(dps >= A[r]){
							dps+=A[r];
							r++;
						}else{
							now ^= 1;
						}
					}
				}else{
					if(l < 1){
						break;
					}else if(id - X[l] > time){
						break;
					}else{
						time = time - id + X[l];
						id = X[l];
						if(dps >= A[l]){
							dps += A[l];
							l--;
						}else{
							now ^= 1;
						}
					}
				}
				if(A[l] > dps and A[r] > dps){
					break;
				}
			}
			printf("%lld ",dps);
		}
		printf("\n");
	}
	return 0;
}
