#include <iostream>
#include <cstdio>
#include <set>
#define Mod 1000000007
#define int long long
using namespace std;
int c,T,n,p,a[5010],b[5010],ans;
set<int> st;
bool z[5010];
void dfs(int id) {
	if (id==n+1) {
		int aa=1,z=0;
		for (int i=1;i<=n;i++) {
			for (int j=1;j<=b[i];j++) aa=(aa*p)%Mod;
			z=(z*(n+1))+b[i];
		}
		if (st.count(z)) return;
		ans=(ans+aa)%Mod;
		st.insert(z);
		return;
	}
	for (int i=0;i<=n;i++) {
		b[id]=i;
		bool iss=1;
		if (i==a[id]) {
			for (int j=1;j<id;j++)
				if (z[j]!=0&&b[j]>=id) iss=0;
			if (iss) {
				z[id]=0;
				dfs(id+1);
			}
		}
		if (i!=0) {
			bool is=1;
			for (int j=i;j<id;j++) {
				if (z[j]==0||b[j]>=id) is=0;
			}
			if (is) {
				z[id]=1;
				dfs(id+1);
			}
		}
	}
}
signed main(void) {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	for (;T--;) {
		cin >> n >> p;
		ans=0;
		for (int i=1;i<=n;i++) cin >> a[i];
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
