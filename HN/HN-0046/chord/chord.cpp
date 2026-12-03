//hyw题目
//还是对拍一下吧
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(1e5 + 5)
#define M (int)((int)sqrt(1e9) + 6)
#define inf (ll)(9e18)
#define mod (int)(1e9 + 7)
#define qwe(i, l, r) for(int i = (l); i <= (r); i++)
#define ewq(i, r, l) for(int i = (r); i >= (l); i--)
#define P pair<int, int>
#define MP make_pair
#define fi first
#define se second
using namespace std;
int Case, T = 1;
inline int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		f = (ch == '-') ? -f : f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}
bool vis[M];
vector<int> p, p_k;
int gcd(int a, int b){return !b ? a : gcd(b, a % b);}
void Solve(){
	int a = read(), b = read();
	if(a == b){
		printf("%d\n", a);
		return;
	}
	if(a > b) swap(a, b);
	int k = b - a;
	vector<int>().swap(p_k);
	for(auto p_j : p){
		if(!(k % p_j)) while(!(k % p_j)) p_k.push_back(p_j), k /= p_j;
		if(k == 1) break;
	}
	if(k > 1) p_k.push_back(k);
	int siz = p_k.size(); ll ans = 1ll * a * b / gcd(a, b);
	qwe(mask, 0, (1 << siz) - 1){
		int num = 1;
		qwe(i, 0, siz - 1) if(mask & (1 << i)) num *= p_k[i];
		int x = ((!(a % num)) ? 0 : num - a % num);
		ans = min(ans, 1ll * (a + x) * (b + x) / gcd(a + x, b - a));
	};
	printf("%lld\n", ans);
}
int main(){
	//~ freopen("chord6.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	qwe(i, 2, M - 5){
		if(!vis[i]) p.push_back(i);
		for(auto p_j : p){
			if(i * p_j > M - 5) break;
			vis[i * p_j] = 1;
			if(!(i % p_j)) break;
		}
	};
	Case = read(), T = read();
	while(T--) Solve();
	return 0;
}
/*

Makka pakka :D
*/
