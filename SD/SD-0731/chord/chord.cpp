#include<bits/stdc++.h>
#define int long long
using namespace std;
int t, a, b, ans;
vector<pair<int, int> > p;
int ansx, ansy;
int gcd(int x, int y){
	while(y){
		x = x % y;
		swap(x, y);
	}
	return x;
}
void exgcd(int x, int y){
	if(!y){
		ansx = 1, ansy = 0;
		return;
	}
	exgcd(y, x % y);
	int temp = ansy;
	ansy = ansx - floor(x / y) * ansy;
	ansx = temp;
}
void dfs(int pos, int val){
	if(pos == (int)p.size()){
		exgcd(val, 1);
		ansy = -ansy;
		ansy *= (((2 * b - a) % (a - b) + a - b) % (a - b));
		if(ansx < 0 && ansy < 0) return;
		if(ansx < 0){
			ansy += ansx * val;
			ansx = 0;
		}
		if(ansy < 0){
			int temp = (ansy % val + val) % val;
			ansx += (temp - ansy) / val;
			ansy = temp;
		}
		if(ansy > 0){
			ansy -= ansx * val;
			ansy = (ansy % val + val) % val;
		}
		ans = min(ans, (a + ansy) / gcd(a + ansy, b + ansy) * (b + ansy));
		return;
	}
	int temp = 1;
	for(int i = 0;i <= p[pos].second;i++){
		dfs(pos + 1, val * temp);
		temp *= p[pos].first;
	}
} 
void solve(){
	p.clear();
	cin >> a >> b;
	if(a == b){
		cout << a << "\n";
		return;
	}
	if(a < b) swap(a, b);
	ans = a / gcd(a, b) * b;
	int temp = a - b;
	for(int i = 2;i * i <= temp;i++){
		if(temp % i == 0){
			int cnt = 0;
			while(temp % i == 0){
				cnt++;
				temp /= i;
			}
			p.push_back(make_pair(i, cnt));
		}
	}
	if(temp != 1){
		p.push_back(make_pair(temp, 1));
	}
	dfs(0, 1);
	cout << ans << "\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}

