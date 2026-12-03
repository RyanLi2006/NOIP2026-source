#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1000000007;
int n,p;
int ans;
int ppow(int a,int b) {
	if(b == 1) {
		return a%mod;
	}
	if(b == 0) {
		return 1;
	}
	if(b%2 == 0) {
		int tp = ppow(a,b/2);
		return (tp*tp)%mod;
	} else {
		int tp = ppow(a,b/2);
		return (((tp*tp)%mod)*a)%mod;
	}
}
int b[5010],a[5010];
bool f[5010];
void dfs(int x) {
	if(x == n+1) {
		int sum = 0;
		bool flag = true;
		int l = 0,r = 0;
		b[0] = -1;
		for(int i = 1;i<=n;i++) {
			sum+=b[i];
			if(b[i] != b[i-1]) {
				if(l == 0 && r == 0) {
					l = i;
					r = i;
					continue;
				}
				int len = r-l+1;
				if(!f[len]) {
					f[len] = true;
				} else {
					flag = false;
					break;
				}
				l = i;
				r = i;
			} else {
				r++;
			}
		}
		int len = r-l+1;
		if(f[len]) {
			flag = false;
		}
		if(!flag) {
			for(int i = 1;i<=n;i++) {
				f[i] = false;
			}
			return;
		}
		ans+=(ppow(p,sum)%mod);
		for(int i = 1;i<=n;i++) {
			f[i] = false;
		}
		return;
	}
	int l = 1;
	if(a[x] == 0) {
		l = 0;
	}
	for(int i = l;i<=n;i++) {
		b[x] = i;
		dfs(x+1);
	}
}
void work() {
	cin>>n>>p;
	ans = 0;
	for(int i = 1;i<=n;i++) {
		cin>>a[i];
	}
	if(n <= 6) {
		dfs(1);
	} else {
		ans = 0;
	}
	int sum = 0;
	bool flag = true;
	int l = 0,r = 0;
	a[0] = -1;
	for(int i = 1;i<=n;i++) {
		sum+=a[i];
		if(a[i] != a[i-1]) {
			if(l == 0 && r == 0) {
				l = i;
				r = i;
				continue;
			}
			int len = r-l+1;
			if(!f[len]) {
				f[len] = true;
			} else {
				flag = false;
				break;
			}
			l = i;
			r = i;
		} else {
			r++;
		}
	}
	int len = r-l+1;
	if(f[len]) {
		flag = false;
	}
	if(!flag) {
		ans+=ppow(p,sum);
	} 
	cout<<ans<<"\n";
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		work();
	}
	return 0;
}
