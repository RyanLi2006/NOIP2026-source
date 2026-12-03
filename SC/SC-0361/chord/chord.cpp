#include<bits/stdc++.h>
#define int long long
using namespace std;



signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int m,n;
		scanf("%lld%lld",&m,&n);
		if(m>n)swap(m,n);
		if(m==n){
			printf("%lld\n",m);
			continue;
		}
		if(n-m==1){
			printf("%lld\n",m*n);
			continue;
		}
		int minn=m*n;
		int dif=n-m;
		if(dif<=1e7){
			for(int i=0;i<=dif;i++){
				if((n+i)%dif==0&&(m+i)%dif==0){
					minn=min(minn,(m+i)*((n+i)/dif));
					if((m+i)*((n+i)/dif)<minn){
						minn=(m+i)*((n+i)/dif);
					}
				}
				else if(dif%(m+i)==0){
					if(n+i<minn){
						minn=n+i;
					}
				}
			}	
		}else{
			if(dif>m){
				for(int i=dif-m;i<=dif;i++){
					if((n+i)%dif==0&&(m+i)%dif==0){
						minn=min(minn,(m+i)*((n+i)/dif));
						if((m+i)*((n+i)/dif)<minn){
							minn=(m+i)*((n+i)/dif);
						}
					}
					else if(dif%(m+i)==0){
						if(n+i<minn){
							minn=n+i;
						}
					}
				}
			}
			else{
				if(m%dif==0){
					minn=m*n/dif;
				}
				else {
					minn=(m/dif+1)*(n/dif+1)*dif;
				}
				
			}
		}
		
		printf("%lld\n",minn);
	}
	
	
	
	return 0;
}