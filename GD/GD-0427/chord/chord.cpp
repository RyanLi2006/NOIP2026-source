#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b;
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		int q=b-a,ans=1e18;
		for(int i=1;i*i<=q;i++){
			if(q%i==0){
				int u=i;
				int x=(u-b%u)%u;
				ans=min(ans,(a+x)*(b+x)/u);
				u=q/i;
				x=(u-b%u)%u;
				ans=min(ans,(a+x)*(b+x)/u);
			}
		}
		printf("%lld\n",ans);
	}
	return 0; 
} 
