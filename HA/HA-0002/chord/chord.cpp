#include <iostream>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//fc chord.out chord2.ans
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		ll c=a-b;
		ll gc=gcd(a,b);
		ll ans=a*b/gc;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ll x=i;
				ll aa=(a+x-1)/x,bb=(b+x-1)/x;
				ans=min(ans,aa*bb*x);
				if(i*i<c){
					ll x=c/i;
					ll aa=(a+x-1)/x,bb=(b+x-1)/x;
					ans=min(ans,aa*bb*x);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
