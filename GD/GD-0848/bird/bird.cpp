#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5+10;
const int mod = 1e9+7;
int n,a[N],p;
ll p(int x){
	ll base = p;
	ll ret = 1;
	while(x){
		if(x&1)(ret *= base)%=mod;
		(base *= base)%=mod;
		x>>=1;
	} 
	return ret;
}
void solve(){
	cin >> n >> p;
	for(int i=1;i<=n;i++) cin >> a[i];
	
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin.tie(0)->sync_with_stdio(0); 
	int cid,T,Q;
	cin >> cid >> T;
	while(T--)solve();
	return 0;
}
