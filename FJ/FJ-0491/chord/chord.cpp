#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=1e18;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		int x=abs(a-b);
		for(int i=1;i<=sqrt(x);i++){
			if(x%i!=0)continue;
			if(a%i==0){
				ans=min(ans,a*b/i);
			}
			else{
				int y=a/i;
				y++;
				y*=i;
				int z=y-a;
				ans=min(ans,(a+z)*(b+z)/i);
			}
			int j=x/i;
			if(a%j==0){
				ans=min(ans,a*b/j);
			}
			else{
				int y=a/j;
				y++;
				y*=j;
				int z=y-a;
				ans=min(ans,(a+z)*(b+z)/j);
			}			
		}
		printf("%lld\n",ans);
	}
	return 0;
}
