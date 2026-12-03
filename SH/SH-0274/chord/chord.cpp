#include<iostream> 
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int c,t;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(16<=c&&c<=18){
		while(t--){
			ll a,b;
			cin>>a>>b;
			if(a<b) swap(a,b);
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			ll ans=1e18;
			ll aim=a-b;
			ans=min(a*b,(a+a-b-b));
			cout<<ans<<"\n";
		}
		return 0;
	}
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		ll ans=1e18;
		for(int x=0;x<=a-b;++x){
			ans=min(ans,(a+x)*(b+x)/gcd(a-b,a+x));
		}
		//cout<<"\n";
		cout<<ans<<"\n";
		//cout<<"\n";
	}
	
	return 0;
}
