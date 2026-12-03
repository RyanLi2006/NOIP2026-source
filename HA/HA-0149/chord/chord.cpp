#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c;
void ask(ll a,ll b){
	if(a>b)	swap(a,b);
	ll m=b-a;
	long long ans=LLONG_MAX;
	if(m==0){
		cout<<a<<'\n';
		return;
	}
	for(int i=1;i<=sqrt(m);i++){
		if(m%i==0&&i>=a){
			int tmp=i-a;
			ans=min(ans,1ll*(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));	
		}
		if(m%(m/i)==0&&(m/i>=a)){
			int tmp=m/i-a;
			ans=min(ans,1ll*(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));	
		}
	}
	for(ll k=1;;k++){
		if(k*m>=a){
			int tmp=k*m-a;
			ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
			break;
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		ask(a,b);
	}
}
