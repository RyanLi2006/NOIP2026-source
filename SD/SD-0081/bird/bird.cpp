#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T	b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
void io(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
const ll mod=ll(1e9)+7;
const int maxn=5005;
ll qpow(ll a,ll b){
	ll ret=1;
	for(;b;a=a*a%mod,b>>=1){
		if(b&1)ret=ret*a%mod;
	}
	return ret;
}
ll qpow(ll a,ll b,ll mod){
	ll ret=1;
	for(;b;a=a*a%mod,b>>=1){
		if(b&1)ret=ret*a%mod;
	}
	return ret;
}
ll inv(ll a){
	return qpow(a,mod-2);
}
ll fact[maxn],factinv[maxn];
ll C(int n,int m){
	return fact[n]*factinv[m]%mod*factinv[n-m]%mod;
}
int n;
ll p;
int a[maxn];
set<vi> vis;
ll ans=0;
void dfs(vi cur){
	if(vis.find(cur)!=vis.end())return;
	vis.insert(cur);
	(ans+=qpow(p,accumulate(cur.begin(),cur.end(),0)))%=mod;
	ans%=mod;
	FOR(x,1,n){
		REP(l,x,1){
			FOR(r,x,n){
				vi nxt=cur;
				FOR(i,l,r)nxt[i]=x;
				dfs(nxt);
			}
		}
	}
}
void solve(int testid){
	vis.clear(),ans=0;
	read(n);
	read(p);
	FOR(i,1,n){
		read(a[i]);
	}
	vi st(n+1,0);
	FOR(i,1,n)st[i]=a[i];
	dfs(st);
	printf("%lld\n",ans);
}
int main(){
	io();
	fact[0]=1;
	FOR(i,1,maxn-1)fact[i]=fact[i-1]*i%(mod-1);
	factinv[maxn-1]=inv(fact[maxn-1]);
	REP(i,maxn-1,1)factinv[i-1]=factinv[i]*i%(mod);

	int c;
	read(c);
	int T;
	read(T);
	FOR(_,1,T){
		solve(c);
	}
	return 0;
}

