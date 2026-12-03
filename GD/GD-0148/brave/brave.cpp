#include<bits/stdc++.h>
template<class T>bool chkmx(T&x, const T&v) {return x<v?x=v,1:0; }
template<class T>bool chkmn(T&x, const T&v) {return x>v?x=v,1:0; }
#define F(i,j,k) for(auto i=(j); i<=(k); i++)
#define G(i,j,k) for(auto i=(j); i>=(k); i--)
#define pb push_back
using namespace std;
using ll = long long;
using pll = pair<ll,ll>;

const int N(5e5+5);
const ll Inf = 1e18;

int n, q;
ll x[N], a[N], s[N];
struct Qs {ll b, y, r; } qs[N];
ll as[N];

ll ml[20][N], mr[20][N];
void ini() {
	F(i,1,n) ml[0][i] = s[i-1] - a[i], mr[0][i] = s[n] - s[i] - a[i];
	F(i,1,19) F(x,1,n-(1<<i)+1) {
		ml[i][x] = min(ml[i-1][x], ml[i-1][x+(1<<(i-1))]);
		mr[i][x] = min(mr[i-1][x], mr[i-1][x+(1<<(i-1))]);
	}
}
ll qry(int l, int r, ll st[][N]) {
	if(l>r) return Inf;
	int k=__lg(r-l+1);
	return min(st[k][l], st[k][r-(1<<k)+1]);
}
int gR(int p, ll gt) {
	if(a[p]>gt) return p-1;
	ll v=s[p-1]-gt;
	int l=p, r=n, as=p;
	while(l<=r) {int m=(l+r)>>1; if(qry(p,m,ml)>=v) as=m, l=m+1; else r=m-1; }
	return as;
}
int gL(int p, ll gt) {
	if(a[p]>gt) return p+1;
	ll v = s[n] - s[p] - gt;
	int l=1, r=p, as=p;
	while(l<=r) {int m=(l+r)>>1; if(qry(m,p,mr)>=v) as=m, r=m-1; else l=m+1; }
	return as;
}
ll sol(ll b, int l, int r, ll t, int d) {
	if((!d&&!l) || (d&&r>n) || t<0 || (a[r]>b && a[l]>b)) return b;
//	cout<<"now: "<<b<<' '<<l<<' '<<r<<' '<<t<<' '<<d<<'\n';
	if(d==1) {
		if(a[r]>b) return sol(b,l,r,t-(x[r] - x[l]),!d);
		int rp=upper_bound(x+1, x+n+1, t+x[r])-x-1;
		int cp=gR(r,b);
		if(cp>=rp) return b + s[rp] - s[r-1];
		t -= x[cp+1] - x[r];
		t -= x[cp+1] - x[l];
		b += s[cp] - s[r-1];
		r=cp+1;
		return sol(b,l,r,t,!d);
	}
	else {
		if(a[l]>b) return sol(b,l,r,t-(x[r] - x[l]),!d);
		int lp=lower_bound(x+1, x+n+1, x[l]-t)-x;
		int cp=gL(l,b);
		if(cp<=lp) return b + s[l] - s[lp-1];
		t -= x[l] - x[cp-1];
		t -= x[r] - x[cp-1];
		b += s[l] - s[cp-1];
		l=cp-1;
		return sol(b,l,r,t,!d);
	}
}

void mian(int Ca) {
	cin>>n>>q;
	F(i,1,n) cin>>a[i], s[i] = s[i-1] + a[i];
	ini();
	F(i,1,n) cin>>x[i];
	F(i,1,q) {
		ll b,y,r;
		cin>>b>>y>>r;
		qs[i] = {b,y,r};
		int p=lower_bound(x+1, x+n+1, y)-x; r-=x[p]-y;
//		cout<<"next: "<<p<<", cur t:"<<r<<'\n';
//		cout<<i<<":\n";
		as[i] = sol(b,p-1,p,r,1);
	}
	F(i,1,q) cout<<as[i]<<" \n"[i==q];
}
/*
0 1
6 6
19 9 4 8 19 4
-1000000000 -999999999 -1 1 999999999 1000000000
6 0 2
6 0 3
6 0 4
5 0 1000
6 0 1000
7 0 1000
*/
int main() {
	cin.tie(0) -> sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int Ca=0, Ti=1; cin>>Ca>>Ti;
	F(i,1,Ti) {
		mian(Ca);
//		if(i==34153) {
//			cerr<<0<<' '<<1<<'\n';
//			cerr<<n<<' '<<q<<'\n';
//			F(j,1,n) cerr<<a[j]<<' '; cerr<<'\n';
//			F(j,1,n) cerr<<x[j]<<' '; cerr<<'\n';
//			F(j,1,q) cerr<<qs[j].b<<' '<<qs[j].y<<' '<<qs[j].r<<'\n';
//		}
	}
	return 0;
}

