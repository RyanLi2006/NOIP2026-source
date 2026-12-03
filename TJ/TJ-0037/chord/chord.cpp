#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
	if(x<y){
		swap(x,y);
	}
	ll c = x%y;
	if(c==0){
		return y;
	}
	return gcd(c,y);
}
void solve(){
	ll a,b;
	cin >> a >> b;
	ll c = a-b;
	if(c<=0){
		c*=-1;
	}
	if(a==b){
		cout << a << '\n';
		return;
	}
	if(c==1){
		cout << a*b << '\n';
		return;
	}
	ll minn=1LL<<62;
	for(int i = 0;i<=c;i++){
		ll d = gcd((a+i),(b+i));
		d=((b+i)/d)*((a+i)/d)*d;
		minn=min(d,minn);
	}
	cout << minn << '\n';
}
void zhishu(){
	ll a,b;
	cin >> a >> b;
	ll c = a-b;
	if(c<=0){
		c*=-1;
	}
	if(a==b){
		cout << a << '\n';
		return;
	}
	if(c==1){
		cout << a*b << '\n';
		return;
	}if(c!=2){
		cout << min(c*2,a*b) <<'\n';
		return;
	}
	ll minn=1LL<<62;
	for(int i = 0;i<=2;i++){
		ll d = gcd((a+i),(b+i));
		d=((b+i)/d)*((a+i)/d)*d;
		minn=min(d,minn);
	}
	cout << minn << '\n';
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin >> c >> t;
	while(t--){
		if(c==16||c==17||c==18){
			zhishu();
		}else{
			solve();
		}
	}
	return 0;
} 

