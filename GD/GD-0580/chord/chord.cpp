#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+5;
ll a,b;
void init(){

	return ;
}
void solve(){
	cin >> a >> b;
	if(a>b) swap(a,b);
	ll cha=b-a;
//	cout << cha << "\n"; 
	vector<ll> v;
	for(int x=1;x<=sqrt(cha);x++){
		if(cha%x==0){
			if(cha==x*x) v.push_back(x);
			else{
				v.push_back(x);
				v.push_back(cha/x);
			}
		}
	}
	ll ans=a*b/__gcd(a,b);
	for(auto x:v){
		ll X=(a+x-1)/x*x-a;
//		cout << x << " " << X << "\n";
//		cout << "\n";
		if(X<0) continue ;
		ans=min(ans,(a+X)*(b+X)/__gcd(a+X,b+X));
	}
	cout << ans << "\n";
	return ;
}
ll C,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--) solve();
	return 0;
}

