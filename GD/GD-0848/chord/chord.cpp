#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int a,b;
ll ans;
vector<int> p; 
void solve(){
	cin >> a >> b;
	ans = 1ll*a*b/__gcd(a,b);
	p.clear(); 
	int delta = abs(a-b);
	for(int i=1;i*i<=delta;i++){
		if(delta%i==0)p.push_back(i),p.push_back(delta/i); 
	}
	for(int i:p){
		int c = a,d = b;
		if(c%i) c += i-c%i;
		if(d%i) d += i-d%i;
		ll ret = 1ll*c*d/i;
		ans = min(ans,ret); 
	} 
	cout << ans << '\n';
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid,T;
	cin >> cid >> T;
	while(T--)solve();
	return 0; 
}
//9:07dududu
