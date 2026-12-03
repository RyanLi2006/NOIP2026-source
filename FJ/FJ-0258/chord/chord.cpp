#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(b>a){
			int tmp=b;
			b=a;
			a=tmp;	
		}
		int p=a-b;
		
		
		
		int x;
		int ans=1e18;
		
		for(int i=1;i<=sqrt(p);i++){
			if(p%i==0){
				if(b%i==0)x=0;
				else x=i-b%i;
				ans=min((a+x)*(b+x)/i,ans);
				
			
				int r=p/i;
				if(b%r==0)x=0;
				else x=r-b%r;
				
				ans=min((a+x)/r*(b+x),ans);
			}
			
		}
		printf("%lld\n",ans);
	}
}
