#include<bits/stdc++.h>
template<class T>bool chkmx(T&x, const T&v) {return x<v?x=v,1:0; }
template<class T>bool chkmn(T&x, const T&v) {return x>v?x=v,1:0; }
#define F(i,j,k) for(auto i=(j); i<=(k); i++)
#define G(i,j,k) for(auto i=(j); i>=(k); i--)
#define pb push_back
using namespace std;
using ll = long long;

const int N(5e3+5), mod{(int)1e9+7};

ll qpow(ll x, int k) {
	ll as=1; for(; k; k>>=1, x=x*x%mod) if(k&1) as=as*x%mod;
	return as;
}
void Ma(int &x, int v) {x+=v; if(x>=mod) x-=mod; }

int n, p, a[N];
set<vector<int>> st;

void sol(vector<int> &v) {
	if(st.count(v)) return ;
	st.insert(v);
	F(l,1,n) F(r,l,n) F(x,l,r) {
		vector<int> u=v;
		F(i,l,r) u[i-1]=x;
		sol(u);
	}
}

int f[85][8000], g[85][8000];
void rol() {memcpy(f, g, sizeof g); memset(g, 0, sizeof g); }

void mian(int Ca) {
	cin>>n>>p;
	F(i,1,n) cin>>a[i];
	st.clear();
	if(n<=6) {
		vector<int> vc(a+1, a+n+1);
		sol(vc);
		int as=0;
		for(auto &u:st) as=(as+qpow(p, accumulate(u.begin(), u.end(), 0)))%mod;
		cout<<as<<'\n';
		return ;
	}
	memset(g, 0, sizeof g);
	F(i,1,n) g[i][i]=1;
	if(!a[1]) g[0][0]=1;
	F(i,2,n) {
		rol();
		F(j,a[i-1]? 1: 0,n) F(s,0,n*n) F(k,a[i]? 1: 0,n) {
			if(j==a[i-1] || k==a[i] || j<=k) Ma(g[k][s+k], f[j][s]);
		}
	}
	int as=0;
	F(s,0,n*n) {
		int tot=0;
		F(t,a[n]? 1: 0,n) Ma(tot, g[t][s]);
		Ma(as, qpow(p,s)*tot%mod);
	}
	cout<<as<<'\n';
}
int main() {
	cin.tie(0) -> sync_with_stdio(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int Ca=0, Ti=1; cin>>Ca>>Ti;
	F(i,1,Ti) mian(Ca);
	return 0;
}

