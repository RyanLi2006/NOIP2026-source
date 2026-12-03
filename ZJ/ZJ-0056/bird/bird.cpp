#include<cmath>
#include<cstdio>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<ctime>
#include<vector>
#include<set>
#include<random>
#define mp make_pair
#define fo(i , x , y) for(int i = (x) ; i <= (y) ; i++)
#define go(i , x , y) for(int i = (x) ; i >= (y) ; i--)
#define chkmin(a , b) a = min(a , b)
#define chkmax(a , b) a = max(a , b)
#define local
#ifdef local
#define debug(x) cerr << #x" : " << x << ", "
#define debugn(x) cerr << #x" : " << x << "\n"
#define debugs(x) cerr << x << "\n"
#define debugarr(a , n) cerr << #a" :\n"; fo(i , 1 , n) cerr << a[i] << ", "; cerr << "\n"
#else
#define debug(x) "chtholly is the happiest girl in the world."
#define debugn(x) "nbuna"
#define debugs(x) "wowaka"
#define debugarr(x) "qwq"
#endif
//#define int long long
using namespace std;
const int maxn = 5e3;
const int mod = 1e9 + 7;
int c , T;
int n , pp , a[maxn + 5] , mulp[maxn + 5] , b[maxn + 5];
mt19937 rd(123333);
vector<int> p;
set<vector<int> > s;
void solve(){
	cin >> n >> pp;
	mulp[0] = 1;
	fo(i , 1 , maxn) mulp[i] = 1ll * mulp[i - 1] * pp % mod;
	fo(i , 1 , n) cin >> a[i];
	fo(i , 1 , 1000000){
		fo(j , 1 , n) b[j] = a[j];
		int c = rd() % 10;
		fo(j , 1 , c){
			int l = rd() % n + 1 , r = rd() % n + 1;
			if(l > r) swap(l , r);
			int x = rd() % (r - l + 1) + l;
			fo(k , l , r) b[k] = x;
		}
		fo(i , 1 , n) p.push_back(b[i]);
		s.insert(p);
		p.clear();
	}
//	debugs("alive\n");
	int ans = 0;
	for(auto p : s){
		int sum = 0;
		for(int x : p) sum += x;
		ans += mulp[sum];
		ans %= mod;
	}
	cout << ans << "\n";
	s.clear();
}
signed main(){
	ios :: sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	cin >> c >> T;
	while(T--) solve();
}
/*
0 1
3 1
2 1 0
*/