#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
int n,m;
ll a,b;
ll work(ll x,ll y,ll z){
	x=(x-1)/z*z+z;
	y=(y-1)/z*z+z;
	return x*y/z;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,t;
	scanf("%d%d",&C,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)
			swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		ll ans=inf;
		for(int i=1;i*i<=a-b;i++)
			if((a-b)%i==0)
				ans=min(ans,min(work(a,b,i),work(a,b,(a-b)/i)));
		printf("%lld\n",ans);
	}
	return 0;
}