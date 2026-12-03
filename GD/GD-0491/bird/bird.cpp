#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5005,mod=1e9+7;
int qpow(int a,int k) {
	int res=1;
	for(;k;a=a*a%mod,k>>=1) if(k&1) res=res*a%mod;
	return res;
}
int n,a[N],b[N],p;
set<ull> s;
bool check(int l,int r) {
	for(int i=l;i<=r;i++) if(a[i]!=b[i]) return 0;
	return 1;
}
int ans=0;
void dfs(int x) {
	if(x>n) {
		ull P=0;
		int ok=1;
		for(int i=1;i<=n;i++) {
			P=131*P+b[i];
			if(b[i]<i)
			for(int j=1;j<i;j++) {
				if(b[j]>=i&&!check(j,i)) {
					ok=0;
					break;
				}
			}
			if(!ok) break;
		}
		if(ok&&!s.count(P)) {
			s.insert(P);
			int S=0;
			for(int i=1;i<=n;i++) S+=b[i];
			ans+=qpow(p,S);
			ans%=mod;
		}
		return;
	}
	if(!a[x]) {
		b[x]=0;
		dfs(x+1);
	}
	for(int i=1;i<=n;i++) {
		b[x]=i;
		dfs(x+1);
	}
}
void solve() {
	s.clear();
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
3 1
2 1 0

*/
