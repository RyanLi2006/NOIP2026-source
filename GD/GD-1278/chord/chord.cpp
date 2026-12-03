#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define endl '\n'
using namespace std;
ll a,b;
ll lcm(ll x,ll y){
	return x/__gcd(x,y)*y;
}
int main(){
	/*
	900000001
	999999991
	10999998900
	*/
//	ll a=900000001,b=999999991;
//	ll C=b-a,ans=1e18,x;
//	x=(a+C-1)/C*C-a;
//	ans=min(ans,lcm(a+x,b+x));
//	cout<<ans; 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll c=b-a,ans=lcm(a,b);
		if(ans==a||ans==b){
			cout<<ans<<endl;
			continue;
		}
		ll x;
		for(ll t=1;t*t<=c;t++){
			if(c%t!=0) continue;
			if(t>=a){
				x=t-a;
				ans=min(ans,lcm(a+x,b+x));
			}
			if(c/t>=a){
				x=c/t-a;
				ans=min(ans,lcm(a+x,b+x));
			}
		}
		x=(a+c-1)/c*c-a;
		ans=min(ans,lcm(a+x,b+x));
		cout<<ans<<endl;
	}
	return 0;
}
