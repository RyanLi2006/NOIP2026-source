#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i = (a);i <= (b);i++)
#define per(i,a,b) for(int i = (a);i >= (b);i--)

using namespace std;

bool ST63D;

const int N = 500005;

int n,q;
int a[N],p[N];
ll sa[N];

void solve(){
	cin >> n >> q;
	int mxa = 0;
	rep(i,1,n){
		cin >> a[i];
		mxa = max(mxa,a[i]);
		sa[i] = sa[i - 1] + a[i];
	}
	rep(i,1,n) cin >> p[i];
	while(q--){
		int s;
		ll b,r;
		cin >> b >> s >> r;
		int L = upper_bound(p + 1,p + n + 1,s) - p - 1;
		int R = L + 1;
		int f = 1;
		while(true){
			if((R > n || a[R] > b) && (L < 1 || a[L] > b)) break;
			if(b >= mxa){
				if(f){
					int c = upper_bound(p + 1,p + n + 1,s + r) - p - 1;
					b += min(sa[n] - sa[R - 1],sa[c] - sa[R - 1]);
				}else{
					int c = lower_bound(p + 1,p + n + 1,s - r) - p;
					b += min(sa[L],sa[L] - sa[c - 1]);
				}
				break;
			}
			if(f){
				if(R > n) break;
				r -= p[R] - s;
				if(r < 0) break;
				s = p[R];
				if(a[R] <= b){
					b += a[R];
					R++;
				}else{
					f = 0;
				}
			}else{
				if(L < 1) break;
				r -= s - p[L];
				if(r < 0) break;
				s = p[L];
				if(a[L] <= b){
					b += a[L];
					L--;
				}else{
					f = 1;
				}
			}
		}
		cout << b << " ";
	}
	cout << '\n';
}

struct ol{
	int id;
	ll b,ds;
} qr[N];

ll ans[N],res[N];

void solveC(){
	cin >> n >> q;
	rep(i,1,n){
		cin >> a[i];
		sa[i] = sa[i - 1] + a[i];
	}
	rep(i,1,n) cin >> p[i];
	rep(i,1,q){
		ll s,r;
		cin >> qr[i].b >> s >> r;
		qr[i].ds = s + r;
		qr[i].id = i;
	}
	sort(qr + 1,qr + q + 1,[](ol x,ol y){
		return x.b < y.b;
	});
	int R = 1;
	ll zl = 0;
	int cur = 1;
	while(R <= n){
		while(cur <= q && qr[cur].b + zl < a[R]){
			ans[cur] = zl;
			cur++;
		}
		if(cur > q) break;
		zl += a[R];
		R++;
	}
	rep(i,cur,q) ans[i] = zl;
	rep(i,1,q){
		int c = upper_bound(p + 1,p + n + 1,qr[i].ds) - p - 1;
		res[qr[i].id] = qr[i].b + min(sa[c],ans[i]);
	}
	rep(i,1,q) cout << res[i] << " ";
	cout << '\n';
}

bool ED63D;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	if(15 <= c && c <= 17){
		while(t--) solveC();
	}else{
		while(t--) solve();
	}
//	cerr << "Time:" << (double)clock() / CLOCKS_PER_SEC << "s\n";
//	cerr << "Memory:" << abs(&ST63D - &ED63D) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


*/

