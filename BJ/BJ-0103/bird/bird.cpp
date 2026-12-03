#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005,M = 1e9,mod = 1e9 + 7,bs = 31,mod2 = 998244353;
int c,n,a[N],p,b[N],w[N],rs = 0,cnt = 0,res = 0;
int cc[N*N];
int ff[105][8005];
unordered_map<int,bool> mp;
int ksm(int x,int y) {
	int rs = 1;
	while(y) {
		if(y&1) rs = rs * x % mod;x = x * x % mod;y>>=1;
	}
	return rs;
}
void dfs(int x,int tot) {
	if(mp[x]) return;
	// for(int i=1;i<=n;i++) cout << b[i] << " ";
	cc[tot] ++;
	// cout << "val = " << ksm(p,tot) << "\n";
	mp[x] = 1;
	cnt++;
	int c[17];
	for(int i=1;i<=n;i++) {
		for(int j=i;j<=n;j++) {
			for(int k=i;k<=j;k++) {
				for(int s=1;s<=n;s++) c[s]=b[s];
				for(int s=i;s<=j;s++) b[s] = k;
				int ss = 0,tx = 0;
				for(int s=1;s<=n;s++) tx += b[s],ss = ss * bs % mod + b[s],ss %= mod;
				dfs(ss,tx);
				for(int s=1;s<=n;s++) b[s]=c[s];
			}
		}
	}
}
void slv() {
	cnt = 0,res = 0;
	cin >> n >> p;
	int ww = 0,sx = 0;
	for(int i=1;i<=n;i++) cin >> a[i],b[i] = a[i],sx += a[i];
	for(int i=1;i<=n;i++) ww = ww * bs + b[i],ww %= mod2;
	for(int i=0;i<=n*n;i++) cc[i] = 0;
	mp.clear();
	dfs(ww,sx);
	for(int i=0;i<=n*n;i++) {
		res = res + ksm(p,i) * cc[i] % mod;
		res = res % mod;
	}
	cout<<res<<"\n";
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> c >> T ;
	while(T--) slv();
	return 0;
}