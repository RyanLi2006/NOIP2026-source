#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
ll a,b,t,ans=0;
ll gcd(ll x,ll y){
	while(y){
		ll t=y;
		y=x%y;
		x=t;
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		ll f,g;
		
		cin>>f>>g;
		a=max(f,g);
		b=min(f,g);
		ll ans=a*b;
		t=a-b;
		//cout<<a<<' '<<b<<' '<<t<<'\n';
		
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(t==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(c>=16&&c<=18){//性质C
			ll lans=ans;
			if(b%t==0){
				lans=a*b/t;
			}
			else{
				ll x=(b/t+1)*t-b;
				a+=x;
				b+=x;
				lans=a*b/gcd(a,b);
			}
			ans=min(ans,lans);
			cout<<ans<<'\n';
			continue;
		}
		for(int x=0;x<=t;x++){
			if(a+x>=ans)break;
			ll lans=(a+x)*(b+x)/gcd(a+x,b+x);
			ans=min(ans,lans);
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
