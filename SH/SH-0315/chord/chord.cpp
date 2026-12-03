#include<bits/stdc++.h>
#define LL long long
using namespace std;

const LL N = 1e5 + 10;

LL c, T, a, b;
bool vis[N];
vector<LL> pri;

void Init(){
	for(LL i = 2; i <= 100000; i++){
		if(vis[i])	continue;
		pri.push_back(i);
		for(LL j = i * 2; j <= 100000; j += i)
			vis[j] = true;
	}
}

bool check(LL x){
	for(auto i : pri){
		if(x % i == 0)
			return true;
	}
	return false;
}

int main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	Init();
	while(T--){
		cin >> a >> b;
		if(a < b)	swap(a, b);
		LL d = a - b;
		if(b == 1){
			cout << a << '\n';
			continue;
		}
		if(d == 0){
			cout << a << '\n';
			continue;
		}
		if(a % d == 0){
			cout << (a * b / (LL)(__gcd(a, b))) << '\n';
			continue;
		}
		if(d == 1){
			cout << a * b << '\n';
			continue;
		}
		if(!check(d)){
			cout << (a / d + 1) * d << '\n';
			continue;
		}
		if(b < d){
			map<LL, LL> mp;
			LL ans = b;
			while(d % ans != 0)
				ans++;
			cout << (a + (ans - b)) << '\n';
		}
		else{
			LL new_a = (a / d + 1) * d;
			LL new_b = b + d - (a % d);
			cout << (new_a * new_b / __gcd(new_a, new_b)) << '\n';
		}
	}
	return 0;
} 
