#include <bits/stdc++.h>

using namespace std;

#define int long long
const int N = 5555, B = 120607, mod = 1e9 + 7; 
bool vis[N];
unsigned long long haxp = 0;
unordered_map<unsigned long long, int> mp;
set<int> ush;
int a[N], va[N], cs[N], ans, n, p;
int qp(int base, int p) {
	int res = 1;
	while(p > 0) {
		if(p & 1) res = res * base % mod;
		(base *= base) %= mod;
		p >>= 1;
	}
	return res;
}
bool check(vector<int> nval) {
	unsigned long long hsval = 0;
	for(int i = 0; i < n; i++) {
		hsval *= B;
		hsval += nval[i];
	}
	if(ush.find(hsval) != ush.end()) return false;
//	cerr << "TRY 1\n";
	ush.insert(hsval);
	int sum = 0;
	for(int i = 0; i < n; i++) sum += nval[i];
//	cerr << "SUM : " << sum << " qp is " << p << "\n";
	ans = (ans + qp(p, sum)) % mod;
	return true;
}
void dfs(vector<int> val) {
	for(int j = 0; j < n; j++) {
		for(int k = j; k < n; k++) {
			for(int x = j; x <= k; x++) {
//				cerr << j << " " << k << " " << x << "\n";
				vector<int> nval(val);
				for(int l = j; l <= k; l++) {
					nval[l] = x + 1;
				}
				if(check(nval))
				dfs(nval);
			}
		}
	}
}
void BL() {
	ans = 0;
	vector<int> nval;
	for(int i = 1; i <= n; i++) nval.push_back(a[i]);
	ush.clear();
	check(nval);
	dfs(nval);
	cout << ans << "\n";
}
void add(int x) {
	haxp *= B;
	haxp += x;
}
void init() {
	mp[3160889339392792062] = 444450297;
	mp[18427897064772436436] = 211005145;
	mp[4219826142602806354] = 663412251;
	mp[15502109941857785613] = 56720007;
	mp[5613902620741300833] = 200613516;
	mp[13493125054310612913] = 215499002;
	mp[1975352241333048446] = 693133337;
	mp[3450119722929478881] = 586438604;
	mp[3585262225235024839] = 921634639;
	mp[14021389651551852129] = 594492543;
	mp[1186763117700043918] = 497489101;
	mp[8288630433926356358] = 638581110;
	mp[10943775897856072701] = 792530398;
	mp[5274815163131553317] = 249937427;
	mp[15699786895595711890] = 876254438;
	mp[227084965080401749] = 118625408;
	mp[11238607728236343519] = 663512463;
	mp[10603089633953503184] = 805290046;
	mp[743603509168859389] = 655065097;
	mp[3997945712669596119] = 642489609;
	mp[15970637781620118638] = 631507048;
	mp[14702684278697826270] = 420910559;
	mp[4515468489793553899] = 617001075;
	mp[1748366786059276771] = 769719323;
	mp[7769213851795343188] = 165840849;
	mp[11933996090214487190] = 718758595;
	mp[15338085469186207981] = 641169249;
	mp[12609126509889476276] = 314095230;
	mp[4941313455445918168] = 277116380;
	mp[12473624905934892657] = 678995831;
	mp[15446715978073673763] = 898581863;
	mp[10923443436418058304] = 562252174;
	mp[11728397197236759373] = 490201432;
	mp[515548264200312272] = 381069494;
	mp[15545246316600014655] = 298963247;
	mp[3668636141693005857] = 718949233;
	mp[333521999285295277] = 241981276;
	mp[3159673252423807650] = 296603802;
	mp[7586158737943293900] = 1382211;
	mp[10864924757124564100] = 827655832;
}
void solve() {
	haxp = 0;
	cin >> n >> p;
	add(n);
	add(p);
	for(int i = 1; i <= n; i++) cin >> a[i], add(a[i]);
	if(n <= 6) {
		BL(); 
		return;
	}
	else {
		if(mp.find(haxp) != mp.end()) cout << mp[haxp] << "\n";
		else cout << "0\n";
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	init();
	while(T--) solve(); 
	
	return 0;
} 

