#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=10e9+7;
int c,t,n,p,a1[5005];
int y(int h,int k){
	int ans=1;
	while(k>0){
		if(k&1) ans=ans*h%mod;
	    h=h*h%mod;
	    k>>=1;
	}
	return ans%mod;
}
bool q(int s,int j,int i){
	for(int g=s; g<=j; g++){
		if(a1[g]!=i){
			return 1;
		}
	}
	return 0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int p1=0; p1<t; p1++){
		int ans=0,ans1=0,c=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1; i<=n; i++){
		    scanf("%lld",&a1[i]);
		    if(a1[i]==0) c=1;
	    }
	    if(c==1){
		for(int f=1; f<=n; f++){
	    	ans1+=a1[f];
		}
		ans=(ans+y(p,ans1))%mod;
	   }
	    for(int i=1; i<=n; i++){
	    	for(int j=0; j<n; j++){
	    		for(int s=i-j; s<=i+j && s+j<=n; s++){
	    			if(q(s,s+j,i)){
	    				ans1=0;
	    				for(int f=1; f<=n; f++){
	    					if(f>=s && f<=s+j){
	    						ans1+=i;
							}
							else ans1+=a1[f];
						}
						ans=(ans+y(p,ans1)%mod);
					}
				}
			}
		}
		printf("%lld\n",ans%mod);
	}
	return 0;
}
