#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
using ll = long long;
using ull = unsigned long long;
const int MAXN = 5e3 + 5;
const int MOD = 1e9 + 7;

ll c,T;
ll arr[MAXN];

ll ksm(ll a,ll n) {
	ll ans = 1;
	while(n > 0) {
		if (n & 1) (ans *= a) %= MOD;
		(a *= a) %= MOD;
		n >>= 1;
	}
	return ans % MOD;
}

void workPRE() {
	map<string,bool>mark;
	
	ll n,p;
	cin>>n>>p;
	for (int i=1;i<=n;i++) {
		cin>>arr[i];
	}
	vector<ll>sum(n);
	ll ans = 0;
	for (int i=1;i<=n;i++) {
		for (int S = 0;S<(1<<n);S++) {
			sum = vector<ll>(n);
			sum.push_back(0);
			string str = " ";
			for (int j=1;j<=n;j++) {
				if (S >> j-1 & 1) {str = str + to_string(i);}
				else {str = str + to_string(arr[j]);}
			}
			for (int i=1;i<=n;i++) {
				sum[i] = sum[i-1] + str[i] - '0';
			}
			if (!mark.count(str)) {
				mark[str] = 1;
				for (int point=1;point<=n;point++) {
					(ans += ksm(p,sum[point])) %= MOD; 
				}
			}
			else continue;
		}
	}
	cout<<ans<<endl;
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		workPRE();
	}
	return 0;
} 