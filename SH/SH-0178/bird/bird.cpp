#include<bits/stdc++.h>
#define min_eq(x,y) (x)=min((x),(y))
#define max_eq(x,y) (x)=max((x),(y))
#define eb emplace_back
#define pb push_back
#define em emplace
#define fi first
#define se second
#define mkp make_pair
#define _m(x) ((x)%mod)
#define __m(x) ((x)%=mod)
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;

constexpr int N=5003;
constexpr ll mod=1e9+7;
int c, T, n, p, a[N];
vector<int> b;
struct Oper {
	int x, l, r;
	bool operator<(const Oper &o) const {
		if (x==o.x) {
			if (l==o.l) return r<o.r;
			else return l<o.l;
		} else return x<o.x;
	}
};
vector<Oper> ops;
map<vector<int>,bool> occ;

inline ll qpow(ll b, ll e) {
	ll r=1;
	for (;e;__m(b*=b), e>>=1)
		if (e&1)
			__m(r*=b);
	return r; 
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(nullptr); cout.tie(nullptr); ios::sync_with_stdio(false);
	cin >> c >> T;
	ops.reserve(n*n*n/6);
	while (T--) {
		occ.clear();
		cin >> n >> p;
		for (int i=1; i<=n; i++) {
			cin >> a[i];
		}
		ops.pb({0,0,0});
		for (int i=1; i<=n; i++) {
			for (int l=1; l<=i; l++) {
				for (int r=i; r<=n; r++) {
					ops.pb({i,l,r});
				}
			}
		}
//		int tot=ops.size();
		do {
//			for (int i=1; i<=n; i++) {
//				b[i]=0;
//			}
			vector<int>(n+1,0).swap(b);
			for (auto &op:ops) {
				if (op.x==0) {
					for (int i=1; i<=n; i++) {
						b[i]=a[i];
					}
				}
				for (int i=op.l; i<=op.r; i++) {
					b[i]=op.x;
				}
			}
			occ[b]=true;
//			for (int i=1; i<=n; i++) {
//				cout << b[i] << '|';
//			}
//			cout << '\n';
		} while (next_permutation(ops.begin(),ops.end()));
		ll ans=0, tmp;
		for (auto &resv:occ) {
			auto &res=resv.fi;
			tmp=0;
			for (auto &i:res) {
//				cout << i << '#';
				tmp+=i;
			}
//			cout << '\n';
			__m(ans+=qpow(p,tmp));
		}
		cout << ans << '\n';
	}
	return 0;
}

