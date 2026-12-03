#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll const inf=1e18;
int c,t;
ll a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){	
		scanf("%lld%lld",&a,&b);
		ans=a*b;
		if(b-a==1||a-b==1){
			printf("%lld\n",ans);
			continue;
		}
		for(ll i=0;i<=b;i++){
			if(((a+i)*(b+i))%__gcd(a+i,b+i)==0&&__gcd(a+i,b+i)!=1){
				ans=min(ans,((a+i)*(b+i)/(__gcd(a+i,b+i))));
			}
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
