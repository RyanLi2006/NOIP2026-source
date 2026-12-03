#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a-b==1){
			cout<<1ll*a*b<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		ll k=a-b;
		ll x;
		if(b<k){
			ll best=k;
			for(ll i=1;i*i<=k;i++){
				if(k%i==0){
					if(i>b){
						best=min(best,i);
					}
					if((k/i)>b){
						best=min(best,k/i);
					}
				}
			}
			x=best-b;
		}else{
			x=k*((b+(k-1))/k)-b;
		}
		cout<<((a+x)*(b+x))/__gcd(a+x,b+x)<<"\n";
	}
	return 0;
}