#include<iostream>
using namespace std;
#define ll long long
ll c,T;
ll a,b;
ll gcd(ll x,ll y){
	if (x%y==0) return y;
	return gcd(y,x%y);
}
ll ans=0;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		ll k=b-a;
		ll tmp;
		ans=a/gcd(a,b)*b;
		for (int i=1;i*i<=k;i++){
			if (c%i==0){
				ll tmpa=((a+i-1)/i)*i;
				ll tmpb=tmpa+k;
				ans=min(ans,tmpa/gcd(tmpa,tmpb)*tmpb);
				ll i2=k/i;
				tmpa=((a+i2-1)/i2)*i2;
				tmpb=tmpa+k;
				ans=min(ans,tmpa/gcd(tmpa,tmpb)*tmpb);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
