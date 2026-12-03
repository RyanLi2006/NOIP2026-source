#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 1e9
ll c,t,mn;
ll ca(ll a,ll b){
	if(a<b)return ca(b,a);
	if(b==0)return a;
	return ca(b,a%b);
}
ll cb(ll a,ll b){
	ll c=ca(a,b);
	return b*a/c;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t--){
		ll a,b;
		cin >> a >> b;
		if((c>=10&&c<=12)||a-b==1||b-a==1){
			cout << cb(a,b) << endl;
			continue;
		}
		if(c>=16&&c<=18){
			cout << abs(a+a-b-b) << endl;
			continue;
		}
		mn=cb(a,b);
		for(ll i = 1;max(a,b)+i<mn&&i<=abs(a-b);i++){
			mn=min(mn,cb(a+i,b+i));
		}
		cout << mn << endl;
	}
	return 0;
}
