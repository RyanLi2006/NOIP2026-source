#include <bits/stdc++.h>
#define il inline

using namespace std;

const int N = 2e5 + 5;
const int Inf = 2e9, P = 1e9 + 7;
il int Add(int x, int y) {return x + y >= P ? x + y - P : x + y;} il void pls(int &x, int y) {x = Add(x, y);}
il int qpow(int a, int b) {
	int res = 1;
	for(; b; b >>= 1, a = 1ll * a * a % P) if(b & 1) res = 1ll * res * a % P;
	return res;
}
template <typename T> il void chkmin(T &x, T y) {x = min(x, y);}
template <typename T> il void chkmax(T &x, T y) {x = max(x, y);}
bool Beg;
namespace My_Space {
struct IO {
	static const int Size = 1 << 21;
	char buf[Size], *p1, *p2; int st[105], Top;
	~IO() {clear();}
	il void clear() {fwrite(buf, 1, Top, stdout); Top = 0;}
	il char gc() {return p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, Size, stdin), p1 == p2) ? EOF : *p1++;}
	il void pc(const char c) {(Top == Size) && (clear(), 0); buf[Top++] = c;}
	template <typename T> il IO &operator >> (T &x) {
		x = 0; bool f = 0; char c = gc();
		while(!isdigit(c)) f |= (c == '-'), c = gc();
		while(isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
		f ? x = -x : 0; return *this;
	}
	il IO &operator << (const char c) {pc(c); return *this;}
	template <typename T> il IO &operator << (T x) {
		if(x < 0) pc('-'), x = -x;
		do st[++st[0]] = x % 10, x /= 10; while(x);
		while(st[0]) pc('0' + st[st[0]--]);
		return *this;
	}
	il IO &operator << (const char *s) {for(int i = 0; s[i]; i++) pc(s[i]); return *this;}
}fin, fout;

int Id, T; 
int n, p, a[N];

namespace S1 {
	map <vector<int>, int> mp;
	vector <int> A;
	il void dfs(vector <int> &A) {
		if(mp.find(A) != mp.end()) return ;
		mp[A] = 1;
		for(int l = 1; l <= n; l++) for(int r = l; r <= n; r++) {
			for(int x = l; x <= r; x++) {
				vector <int> B = A;
				for(int i = l; i <= r; i++) B[i - 1] = x;
				dfs(B);
			}
		}
	}
	il void main() {
		mp.clear(), A.clear();
		for(int i = 1; i <= n; i++) A.push_back(a[i]);
		dfs(A); int ans = 0;
		for(auto o : mp) {
			int res = 0;
			for(auto c : o.first) res += c;
			pls(ans, qpow(p, res));
		}
		fout << ans << '\n';
	}
}

il void solve() {
	fin >> n >> p;
	for(int i = 1; i <= n; i++) fin >> a[i];
	S1::main();
}

il void main() {
	fin >> Id >> T;
	while(T--) solve();
}
}
il void File() {freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);}
bool End;
il void Usd() {cerr << (&Beg - &End) / 1024.0 / 1024.0 << "MB " << (double)clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";}
signed main() {
	File();
	My_Space::main();
	Usd();
	return 0;
}
