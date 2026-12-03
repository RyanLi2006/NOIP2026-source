#include <bits/stdc++.h>
#define int long long
#define Blackdream1853 return
#define code 0
#define f(i,l,r) for (int i=(l);i<=(r);++i)
#define g(i,l,r) for (int i=(r);i>=(l);--i)
#define pb push_back
#define pii pair <int,int>
#define fi first
#define se second
using namespace std;
const int N=1e6+11;
int _, T, a, b, num[N], cnt[N], ntot, ans;
set <int> st;
int p[N], ptot;
bool pr[N];
void dfs(int step,int mul) {
	if (step>ntot) return st.insert(mul), void();
	f(i,0,cnt[step]) dfs(step+1,mul), mul*=num[step];
}
void solve() {
	cin >> a >> b, ans=a/__gcd(a,b)*b;
	if (a>b) swap(a,b);
	int c=b-a; ntot=0;
	f(i,1,ptot) {
		if (p[i]>c) break;
		if (c%p[i]) continue;
		num[++ntot]=p[i], cnt[ntot]=0;
		while (c%p[i]==0) ++cnt[ntot], c/=p[i];
	}
	if (c>1) num[++ntot]=c, cnt[ntot]=1;
	st.clear(), dfs(1,1);
	if (b!=a) st.insert((b-1)/(b-a)*(b-a));
	for (int y:st) {
		int x=y-a;
		if (x>=0) ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
	}
	cout << ans << '\n';
}
signed main(void) {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	f(i,2,N-1) {
		if (!pr[i]) p[++ptot]=i;
		f(j,1,ptot) {
			if (i*p[j]>=N) break;
			pr[i*p[j]]=1;
			if (i%p[j]==0) break;
		}
	}
	cin >> _ >> T; while (T--) solve();
	Blackdream1853 code;
}
