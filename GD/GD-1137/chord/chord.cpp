#include<bits/stdc++.h>
#define int long long
using namespace std;
int C, T, a, b;
vector<int> yin;
int gcd(int a,int b){
	if(a<b)swap(a,b); 
	while(b){
		int yuan = a;
		a = b;
		b = yuan % b;
	}
	return a;
} 
void fen(int x){
	for(int i = 1; i * i <= x; i ++){
		if(x % i == 0){
			yin.push_back(i);
			if(i*i!=x){
				yin.push_back(x/i);
			}
		}
	}
}
void solve(){
	yin.clear();
	cin >> a >> b;
	if(a > b) swap(a, b);
	int c = b - a;
	fen(c);
	if(c==0)yin.push_back(1);
	int ans = 1e18+114514;
	for(int j : yin){ // 保证是 j 的倍数 
		int cha = ((a+j-1) / j) * j - a;
		ans = min(ans, (a+cha) * (b+cha) / gcd(a+cha, b+cha));
	}
	cout << ans << endl;
}
signed main (){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		solve();
	}
}
