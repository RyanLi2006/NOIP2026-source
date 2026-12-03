#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define maxn 200005
#define INFll (long long)(1e18 + 5)
#define INFint (int)(1e9 + 5)
using namespace std;

const int mod = 1e9 + 7;
int c,t;
int n,a[5005];
ll p;
ll Pow(ll a,int b){
	ll ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
vector<int> z;
void ycl(){
	z.push_back(0);
z.push_back(0);
z.push_back(0);
z.push_back(0);
z.push_back(0);
z.push_back(3);
z.push_back(0);
z.push_back(2);
z.push_back(0);
z.push_back(0);
z.push_back(2);
z.push_back(2);
z.push_back(0);
z.push_back(2);
z.push_back(3);
z.push_back(0);
z.push_back(3);
z.push_back(3);
z.push_back(1);
z.push_back(0);
z.push_back(0);
z.push_back(1);
z.push_back(0);
z.push_back(3);
z.push_back(1);
z.push_back(1);
z.push_back(0);
z.push_back(1);
z.push_back(1);
z.push_back(1);
z.push_back(1);
z.push_back(1);
z.push_back(2);
z.push_back(1);
z.push_back(1);
z.push_back(3);
z.push_back(1);
z.push_back(2);
z.push_back(0);
z.push_back(1);
z.push_back(2);
z.push_back(1);
z.push_back(1);
z.push_back(2);
z.push_back(2);
z.push_back(1);
z.push_back(2);
z.push_back(3);
z.push_back(1);
z.push_back(3);
z.push_back(3);
z.push_back(2);
z.push_back(2);
z.push_back(0);
z.push_back(2);
z.push_back(2);
z.push_back(1);
z.push_back(2);
z.push_back(2);
z.push_back(2);
z.push_back(2);
z.push_back(2);
z.push_back(3);
z.push_back(2);
z.push_back(3);
z.push_back(3);
z.push_back(3);
z.push_back(2);
z.push_back(2);
z.push_back(3);
z.push_back(2);
z.push_back(3);
z.push_back(3);
z.push_back(3);
z.push_back(3);
}
map<string,int> unq;
void solve(){
	unq.clear();
	cin >> n >> p;
	for(int i = 1;i <= n;++ i) cin >> a[i];
	ll ans = 0;
	if(n == 1){
		if(a[1] == 1) cout << p << "\n";
		else cout << (p + 1) % mod << "\n";
		return ;
	}
	if(n == 2){
		cout << (Pow(p,2) + Pow(p,3) + Pow(p,4)) % mod << "\n";
	}
	if(n == 3){
		for(int i = 0;i < (int)z.size();i += 3){
			string opt;
			opt.clear();
			int sum = 0;
			for(int j = 1;j <= 3;++ j){
				sum += ((z[i + j - 1] == 0) ? a[j] : z[i + j - 1]);
				opt += ((z[i + j - 1] == 0) ? (char)('0' + a[j]) : (char)(z[i + j - 1] + '0'));
			}
			if(unq[opt] == 0){
				ans = (ans + Pow(p,sum)) % mod;
				unq[opt] = 1;
			}
		}
		cout << ans << "\n";
		return ;
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ycl();
	cin >> c >> t;
	while(t --) solve();
	
	return 0;
}

