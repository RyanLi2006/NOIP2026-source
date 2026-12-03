#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,h[100000],sum,ans;
ll solve(ll a,ll b){
	ll k=a-b,f=0;
	for(ll i=1;i<=sqrt(k);i++){
		if(k%i==0){
			sum+=2;
			if(k/i==i)sum--;
		}
	}
	ll len=sum;
	for(ll i=1;i<=sqrt(k);i++){
		if(k%i==0){
			h[++f]=i;
			h[sum--]=k/i;
		}
	}
	for(int i=1;i<=len;i++){
			ll o=b,j=b%h[i];
			o+=(h[i]-j)%h[i];
			ll m=o/h[i]*(k+o);
			ans=min(ans,m);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&a,&b);
		sum=0;ans=a/__gcd(a,b)*b;
		if(a<b) swap(a,b);
		solve(a,b);
		printf("%lld\n",ans);
	} 
	return 0;
}
