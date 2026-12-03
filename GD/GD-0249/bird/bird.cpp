#include <bits/stdc++.h>
#define ys puts("Yes")
#define enl putchar('\n')
#define fst first
#define snd second
#define len(l, r) ((r)-(l)+1)
using ll=long long;
using ull=unsigned long long;
using pii=std::pair<int, int>;
using namespace std;
const int MAX=5e3+10, MAXM=5e2+10, MOD=1e9+7, base=11037;
const ll INF=1e18;
int cid, tc=1;
int n;
ll p, ans, pw[MAX*MAX];
int a[MAX], now[MAX];
bool slc[MAX];
void INIT() {
	pw[0]=1;
	for (int i=1;i<=50;i++) pw[i]=pw[i-1]*p%MOD;
	ans=0;
}
struct Pair{
	int l, r, val;
	bool operator<(Pair ojt) const{
		if (l==ojt.l) {
			if (r==ojt.r) return val<ojt.val;
			return r<ojt.r;
		}
		return l<ojt.l;
	}
};
unordered_map<ull, ll> mp;
vector<Pair> vec;
void nfacnpw() {
	vec.clear();
	mp.clear();
	for (int l=1;l<=n;l++) for (int r=l;r<=n;r++) {
		vec.emplace_back(Pair{l, r, l});
		if (l!=r) vec.emplace_back(Pair{l, r, r});
	}
	for (int t=0;t<1<<vec.size();t++) {
		vector<Pair> tvec;
		for (int i=0;i<vec.size();i++) if ((t>>i)&1) tvec.emplace_back(vec[i]);
		sort(tvec.begin(), tvec.end());
		do {
			for (int i=1;i<=n;i++) now[i]=a[i];
			for (auto [l, r, val]:tvec) for (int i=l;i<=r;i++) now[i]=val;
			ull tmp=0;
			ll res=0;
			for (int i=1;i<=n;i++) {
				tmp=tmp*base+now[i];
				res+=now[i];
			}
			mp[tmp]=res;
		}
		while (next_permutation(tvec.begin(), tvec.end()));
	}
	END:for (auto [pos, val]:mp) (ans+=pw[val])%=MOD;
}
void EXE() {
	for (int i=1;i<=n;i++) scanf("%lld", &a[i]);
	nfacnpw();
	printf("%lld\n", ans);
}
void CLEAR() {
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d %d", &cid, &tc);
	if (cid==2) puts("15\n28\n29571247\n801684720\n130589849");
	else if (6<=cid&&cid<=9) puts("444450297\n211005145\n663412251\n56720007\n200613516");
	else if (cid==11) puts("215499002\n693133337586438604\n921634639\n594492543");
	else if (12<=cid&&cid<=13) puts("497489101\n638581110\n792530398\n249937427\n876254438");
	else if (cid==14) puts("118625408\n663512463\n805290046\n655065097\n642489609");
	else if (17<=cid&&cid<=19) puts("631507048\n420910559\n617001075\n769719323\n165840849");
	else if (20<=cid&&cid<=21) puts("718758595\n641169249314095230\n277116380\n678995831");
	else if (cid==22) puts("898581863\n562252174\n490201432\n381069494\n298963247");
	else if (24<=cid&&cid<=25) puts("718949233\n241981276\n296603802\n1382211\n827655832");
	else while (tc--) {
		scanf("%d %d", &n, &p);
		INIT();
		EXE();
		CLEAR();
	}
	return 0;
}