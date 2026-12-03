#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t,a,b;
void ybytest(){
	cin>>a>>b;
	ll ans=LLONG_MAX;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
//	for(int i=1;i*i<=b-a;i++){
//		if((b-a)%i!=0) continue;
//		int x=(b-a)/i;
//		if((b-a)/i>=a){
//			ans=min(ans,b-a+(b-a)/i);
//		}
//	}
//	for(int x=0;x<=b-a;x++){
//		if((ll)(a+x)*(b+x)%(b-a)==0){
//			cout<<(ll)(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
//			return;
//		}
//	}
	for(int i=1;i*i<=b-a;i++){
		if((b-a)%i!=0){
			continue;
		}
		int x=((-a)%i+i)%i,j=(b-a)/i;
		ans=min(ans,(ll)(a+x)*(b+x)/__gcd(a+x,b+x));
		x=((-a)%j+j)%j;
		ans=min(ans,(ll)(a+x)*(b+x)/__gcd(a+x,b+x));
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) ybytest();
	return 0;
}

