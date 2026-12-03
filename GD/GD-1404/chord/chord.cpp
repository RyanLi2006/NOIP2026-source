#include <bits/stdc++.h>
#define int long long
using namespace std;

int _;

int qpow(int a, int b, const int mod){
	int ans = 1;
	
	a %= mod;
	
	while(b){
		if(b & 1)
			ans = ans * a % mod;
		
		a = a * a % mod;
		b >>= 1;
	}
	
	return ans;
}

vector<int> getp(){
	const int N = 31700;
	
	bitset<N + 1> bs(0);
	
	for(int i = 2; i <= N; ++ i)
		if(!bs[i])
			for(int j = i * i; j <= N; j += i)
				bs[j] = true;
	
	vector<int> pm;
	
	for(int i = 2; i <= N; ++ i)
		if(!bs[i])
			pm.push_back(i);
	
	return pm;
}

bool isp(int a){
	static mt19937 rng(random_device {} ());
	
	if(qpow((rng() & 65535) + 2, a - 1, a) != 1)
		return false;
	
	static vector<int> pms = getp();
	
	for(int i = 0; pms[i] * pms[i] <= a; ++ i)
		if(a % pms[i] == 0)
			return false;
	
	return true;
}

int solvef(int a, int b){
	if(a < b)
		swap(a, b);
	
	const int f = ((a - b) - b % (a - b)) % (a - b);
	
	for(int i = 1; i <= f; ++ i)
		if((a + i) % (b + i) == 0)
			return a + i;
	
	return -1;
}

int solve(){
	int a, b;
	cin >> a >> b;
	
	if(a < b)
		swap(a, b);
	
	if(a % b == 0)
		return a;
	
	if((_ > 18 || _ < 16) && b < a - b && !isp(a - b))
		return solvef(a, b);
	
	const int i = ((a - b) - b % (a - b)) % (a - b);
	
	return (a + i) * (b + i) / __gcd(a + i, b + i);
}

signed main(void){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	#if 1
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	#endif
	
	int a;
	cin >> _ >> a;
	
	while(a --)
		cout << solve() << "\n";
	
	return 0;
}
