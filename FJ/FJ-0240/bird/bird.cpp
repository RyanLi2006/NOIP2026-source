#include<bits/stdc++.h>
#define int long long
using namespace std;
long long mod = 1000000007;
long long pow_(long long a, long long b){
	long long ans = 1;
	do{
		if(b & 1){
			ans = (a * ans) % mod; 
		}
		a = (a * a) % mod;
	}while(b >>= 1);
	return ans % mod;
}
vector<int> p;
vector<int> a;
int ans = 0;
bool can(){
	bool yes = true;
	int min_ = INT_MIN;
	int i = 0;
	while(i < a.size() && p[i] == i + 1 || p[i] == a[i]){
		i ++;
	}
	min_ = p[i];
	for(; i < a.size(); i ++){
		if(p[i] < min_){
			return false;
		}else{
			min_ = p[i];
		}
	}
	return true;
}
void dg(int now, int end, int c){
	if(now == end){
		if(can()){
			int u = 0;
			for(int i = 0; i < end; i ++){
				u += p[i];
			}
			ans = ((ans + pow_(c, u)) % mod);
		}
	}else{
		for(int i = 1; i <= end; i ++){
			int k = p[now];
			p[now] = i;
			dg(now + 1, end, c);
			p[now] = k;
		}
		if(p[now] < 1 || p[now] > end){
			dg(now + 1, end, c);
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --){
		ans = 0;
		int n, c;
		cin >> n >> c;
		a.clear();
		a.resize(n);
		for(int i = 0; i < n; i ++){
			cin >> a[i];
		}
		p.clear();
		for(int i : a){
			p.push_back(i);
		}
		dg(0, a.size(), c);
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
