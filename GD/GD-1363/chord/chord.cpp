#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c, t, a, b, d, ans;
bool IsPrm(ll x) {
	if(x<2) return 0;
	for(int i=2; i*i<=x; i++)
		if(x%i==0) return 0;
	return 1;
}
ll GCD(ll x, ll y) {
	if(!y) return x;
	return GCD(y, x%y);
}
ll LCM(ll x, ll y) {
	return (x/GCD(x, y)*y);
}
const int N=1000;
ll prm[N], cnt[N], ps;
void dfs(int num, ll tot) {
	if(num==ps+1) {
		ll aa=tot*(a/tot+(a%tot!=0));
		ans=min(ans, LCM(aa, b+(aa-a)));
		return;
	}
	dfs(num+1, tot);
	ll nxt=tot;
	for(int i=1; i<=cnt[num]; i++)
		nxt*=prm[num], dfs(num+1, nxt);
}
void Solve92() {
	ans=9e18, ps=0;
	ll def=b-a, d=def;
	for(ll i=2; i*i<=d; i++) if(d%i==0) {
		prm[++ps]=i;
		while(d%i==0) d/=i, cnt[ps]++;
	}
	if(d!=1) prm[++ps]=d, cnt[ps]=1;
	dfs(1, 1), printf("%lld\n", ans);
	for(int i=1; i<=ps+1; i++) prm[i]=cnt[i]=0;//Clear
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--) {
		scanf("%lld%lld", &a, &b);
		if(a>b) swap(a, b);
		ll d=b-a;
		if(d==1) printf("%lld\n", a*b);
		else if(a==b) printf("%lld\n", a);
		else Solve92();
	}
	return 0;
}
