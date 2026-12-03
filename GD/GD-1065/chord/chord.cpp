#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll _,T,a,b,ans;
vector<ll>v;
void solve(ll x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			v.push_back(i);
			if(i*i!=x)v.push_back(x/i);
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>T;
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue; 
		}
		solve(abs(a-b));
		ans=1e18;
		for(auto pos:v){
			ll t=(a%pos),x=(pos-t)%pos;
			ans=min(ans,(a+x)*(b+x)/pos);
		}
		printf("%lld\n",ans);
		v.clear();
	}
	return 0;
}
