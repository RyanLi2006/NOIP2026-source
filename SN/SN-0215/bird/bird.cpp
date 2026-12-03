#include<bits/stdc++.h>
#define lint long long
#define P 1000000007
using namespace std;
lint C,T,n,p,x,ans;
vector<lint> a;
unordered_map<lint,lint> mp;
lint qpow(lint a,lint b){
	lint sum = 1;
	while(b){
		if(b & 1) sum = sum * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return sum;
}
lint toint(vector<lint> nw){
	lint l = nw.size(),sum = 0;
	for(lint i = 1;i < l;i++) sum = sum * 10 + nw[i];
	return sum;
}
void dfs(vector<lint> nw){
	if(mp[toint(nw)]) return;
	mp[toint(nw)] = true;
	lint le = nw.size(),sum = 0;
	for(lint i = 1;i < le;i++) sum += nw[i];
	ans = (ans + qpow(p,sum)) % P;
	for(lint l = 1;l <= n;l++) for(lint r = l;r <= n;r++){
		for(lint k = l;k <= r;k++){
			vector<lint> b;
			b = nw;
			for(lint i = l;i <= r;i++) b[i] = k;
			dfs(b);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--){
		ans = 0;
		mp.clear();
		a.clear();
		cin >> n >> p;
		a.push_back(0);
		for(lint i = 1;i <= n;i++) cin >> x,a.push_back(x);
		dfs(a);
		cout << ans << "\n";
	}
	return 0;
}
