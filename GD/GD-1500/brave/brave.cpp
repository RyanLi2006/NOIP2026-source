#include<iostream>
#include<algorithm>
#include<cstring>
#define sqrt(x) __builtin_sqrt(x)
#define ep emplace
#define pb push_back
#define ppb pop_back
#define gt greater
#define vc vector
template<typename... Args>
#ifdef USE_STDERR_STREAM
void errorf(const char* format, Args... arg){fprintf(format, arg...);}
#else
void errorf(const char* format, Args... arg){}
#endif
#define closeios() ios::sync_with_stdio(false);cin.tie(0)
#define froepen(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
#define int2ll 1
#if int2ll
#define intEx signed
#define int long long
#else
#define intEx int
#define ll long long
#endif
using namespace std;

const int maxn=500050;
int c, t;
int n, q, a[maxn], aa[maxn], x[maxn], b, y, r;
char vis[50050];

// 48 pts

// =====Special C=====
struct CNode{
	int b, y, r, idx, ans;
} qu[maxn];
bool cmp(CNode x, CNode y){return x.b<y.b;}
bool cmp2(CNode x, CNode y){return x.idx<y.idx;}
// =====Special C=====

void solve(){
	if(c<=9) memset(vis, 0, sizeof(vis[0])*2010);
	else memset(vis, 0, sizeof(vis));
	for(int i=1;i<=n;++i) a[i] = aa[i];
	int pos=upper_bound(x+1, x+n+1, y)-x, dir=1;
	if(pos>n){
		cout << b << ' ';
		return;
	}
	r -= x[pos]-y;
	while(r>=0){
		if(vis[pos]==2&&a[pos]!=0) break;
		if(b>=a[pos]){
			b += a[pos];
			a[pos] = 0;
		}
		else{
			dir = -dir;
		}
		++vis[pos];
		r -= abs(x[pos]-x[pos+dir]);
		pos += dir;
		if(pos>=n+1||pos<=0) break;
	}
	cout << b << ' ';
}

intEx main(){
	froepen("brave");
	closeios();
	// code
	cin >> c >> t;
	if(15<=c&&c<=17){ // C
		while(t--){
			cin >> n >> q;
			for(int i=1;i<=n;++i){
				cin >> a[i];
				aa[i] = aa[i-1]+a[i];
			}
			for(int i=1;i<=n;++i){
				cin >> x[i];
			}
			for(int i=1;i<=q;++i){
				cin >> qu[i].b >> qu[i].y >> qu[i].r;
				qu[i].idx = i;
			}
			sort(qu+1, qu+q+1, cmp);
			int pos=1;
			for(int i=1;i<=q;++i){
				while(pos<=n&&qu[i].b+aa[pos-1]>=a[pos]) ++pos;
				int tim=upper_bound(x+1, x+n+1, qu[i].y+qu[i].r)-x-1;
				qu[i].ans = aa[min(pos-1, tim)]+qu[i].b;
			}
			sort(qu+1, qu+q+1, cmp2);
			for(int i=1;i<=q;++i) cout << qu[i].ans << ' ';
			cout << '\n';
		}
		return 0;
	}
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;++i){
			cin >> a[i];
			aa[i] = a[i];
		}
		for(int i=1;i<=n;++i){
			cin >> x[i];
		}
		for(int i=1;i<=q;++i){
			cin >> b >> y >> r;
			solve();
		}
		cout << '\n';
	}
	return 0;
}