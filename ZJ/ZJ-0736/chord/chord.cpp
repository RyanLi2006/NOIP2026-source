#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb emplace_back
const int M=1e5+5;
using vec=vector<int>;
int a,b;
inline vec calc(int n){
	vec res;
	for(int i=1;i*i<=n;++i){
		if(n%i==0){
			res.pb(i);
			if(i*i!=n) res.pb(n/i);
		}
	} return res;
}
inline int gcd(int a,int b){
	return !a?b:gcd(b%a,a);
}
inline void OIer_WiFi(){
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a>b) swap(a,b);
	vec cur=calc(b-a);
	int ans=2e18;
	for(int i:cur){
		int A=(a+i-1)/i*i;
		int B=(b+i-1)/i*i;
		ans=min(ans,A*B/gcd(A,B));
	} printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T; scanf("%lld%lld",&C,&T);
	while(T--) OIer_WiFi();
	return 0;
}
// 8:47 AC