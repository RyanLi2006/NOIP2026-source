#include<cmath>
#include<cstdio>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<ctime>
#include<vector>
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
using namespace std;
/*
As you can see, my code is interesting.But what saddened me was that I didn't see myself in CSP-S 2026 ZJ Confusion Code Awards.
That's probably because I hadn't used "// or /*" and I had misspelled "Chtholly"...
How long is five years for one person.Now I am almost at the finish line.wishing everyone good luck.
my English proficiency is limited.So I will stop here.by NathonA.
*/
vector<long long> num;
const long long inf = 1e18;
long long gcd(long long a , long long b){
	if(b == 0) return a;
	return gcd(b , a % b);
}
void solve(){
	long long a , b;
	cin >> a >> b;
	if(a < b) swap(a , b);
	if(a == b){
		cout << a << "\n";
		return;
	}
	for(long long i = 1 ; i * i <= a - b ; i++){
		if((a - b) % i == 0){
			num.push_back(i);
			if(i * i != a - b) num.push_back((a - b) / i);
		}
	}
	long long ans = inf;
	for(long long g : num){
		long long t = (b + g - 1) / g;
		long long x = t * g - b;
		chkmin(ans , (a + x) / g * (b + x));
	}
	cout << ans << "\n";
//	debugs("-----------------\n");
	num.clear();
}
int main(){
	ios :: sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
	 freopen("chord.in" , "r" , stdin);
	 freopen("chord.out" , "w" , stdout);
	int c , T;
	cin >> c >> T;
	while(T--) solve();
}
/*
0 1
13 4
*/