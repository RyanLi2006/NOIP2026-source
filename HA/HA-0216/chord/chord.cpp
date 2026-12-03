#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
template<class T> inline void rd(T& x){
	int f=1;x=0;char k=getchar();
	for(;k<'0'||k>'9';k=getchar())if(k=='-')f=-1;
	for(;'0'<=k&&k<='9';k=getchar())x=x*10+k-'0';
	x*=f; 
}
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	rd(c),rd(t);
	while(t--){
		ll ans=INF;
		rd(a),rd(b);
		if(abs(a-b)==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(lcm(a,b)==max(a,b)){
			printf("%lld\n",max(a,b));
			continue;
		}
		for(int i=0;i<=lcm(a,b)-max(a,b);++i){
			ans=min(ans,lcm(a+i,b+i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
