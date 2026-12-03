#include <bits/stdc++.h>
using namespace std;

// ÇàÄñÒóÇÚÎªÌ½¿´¡£ 

#define int long long

const int mod = 1e9 + 7;

int c,t,n,p;
int a[5011];
map <vector<int>,int> mp;

int fastpow(int a,int b) {
	int res = 1;
	while (b) {
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void dfs(vector<int> s) {
	if (mp.count(s))
		return ;
	int cnt = 0;
	for(int c : s) {
		int x = c;
		cnt += x;
	}
	mp[s] = fastpow(p,cnt);
	for(int k=1;k<=n;k++) {
		for(int i=1;i<=k;i++) {
			for(int j=k;j<=n;j++) {
				vector<int> t = s;
				for(int l=i;l<=j;l++)
					t[l - 1] = k;
				dfs(t);
			}
		}
	}
	return ;
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--) {
		scanf("%lld%lld",&n,&p);
		vector<int> s;
		for(int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			s.push_back(a[i]);
		}
		mp.clear();
		dfs(s);
		int ans = 0;
		for(auto x : mp)
			ans += x.second;
		printf("%lld\n",ans);
	}
	return 0;
}

