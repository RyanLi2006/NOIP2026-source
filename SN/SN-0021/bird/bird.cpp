/*
you are good bro
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define L(i,j,k) for(int i = (j);i <= (k);i++)
#define R(i,j,k) for(int i = (j);i >= (k);i--)
typedef long long ll;
const int T = 5e3+10,mod = 1e9+7;
int opt,n,p,a[T];

const int T2 = T*T;
int pw[T2];
void init() {
	pw[0] = 1;
	L(i,1,T2-1) pw[i] = pw[i-1] * p % mod;
}

namespace sub12 {
	int la[T];
	int gv() {
		int val = 0;
		L(i,1,n) {
			val *= 10;
			val += (la[i]+1);
		}
		return val;
	}
	int ct() {
		int c = 0;
//		while(opt) c += (opt%10-1),opt /= 10;
		L(i,1,n) c += la[i];
		return c;
	}
	const int T3 = 1e6+10;
	bool fl[T3];
	int sum[T];
	pair<int,int>v[T];
	int se[T];
	void print(int c) {
		L(i,1,n) {
			cout << la[i] << ' ';
		}
		cout << '\n';
//		cout << c << ":\n";
//		L(i,1,c) cout << v[i].first << ',' << v[i].second << ',' << se[i] << '\n';
//		cout << "**\n";
	}
	void dfs(int ceng) {
		fl[gv()] = true;
		sum[ct()]++;
		print(ceng);
		int ha[10] = {};
		L(i,1,n) ha[i] = la[i];
		L(l,1,n) {
			L(r,l,n) {
				L(va,l,r) {
					L(j,l,r) la[j] = va;
					if(fl[gv()] == false) {
						v[ceng] = {l,r};
						se[ceng] = va;
						dfs(ceng+1);
					}
					L(j,l,r) la[j] = ha[j];
				}
			}
		}
	}
	void add(int &x,int y) {
		x += y;
		x %= mod;
	}
	void solve() {
		memset(fl,0,sizeof(fl));
		L(i,0,n*n) sum[i] = 0;
		L(i,1,n) la[i] = a[i];
		dfs(0);
		int ans = 0;
		L(i,0,n*n) ans += pw[i]*sum[i]% mod,ans %= mod;
		L(i,0,n*n) cout << sum[i] << ' ';
		cout << '\n';
		cout << ans << '\n';
	}
}
bool cha() {
	L(i,1,n) if(a[i] != i) return false;
	return true;
}
namespace sub3 {
	const int T3 = 16;
	int dp[2][T][T];
	void add(int &x,int y) {
		x += y;x %= mod;
	}
	void solve() {
		L(i,0,n) dp[0][i+1][i] = dp[1][i+1][i] = 1;
		L(i,1,n) {
			dp[0][i][i] = pw[i];
			dp[1][i][i] = (i==a[i]?pw[i]:(pw[a[i]]+pw[i])%mod);
		}
		L(len,2,n) {
			L(l,1,n-len+1) {
				int r = l+len-1;
				int sum = 0;
//				if(!(l <= a[r] && a[r] <= r)) 
//					sum += dp[0][l][r-1]*a[r]%mod;
//				sum %= mod;
//				cout << "**" << l << ' ' << r << '\n';
				L(v,l,r) {
//					cout << "->" << v << '\n';
					int cnt = 0;
					bool op = false;
					int h_l = -1;
					int lin_v = 1;
					bool okfl = true;
					L(opt,0,((1<<len-1)-1)) {
						cnt = 0;
						op = false;
						h_l = -1;
						lin_v = 1;
						int z_l = len-1,z_r = len-1;
						L(k,0,len-2) {
							if((opt>>k)&1) {
								if(op == false) {
									op = true;
									h_l = k;
								}
								
							}
							else {
								cnt++;
								if(op == true) {
									lin_v *= dp[0][h_l+l][k-1+l],lin_v %= mod;
									op = false;
								}
								z_l = min(z_l,k);
							}
						}
//						if(!(z_l+l <= v && v <= z_r+l)) {
//							okfl = false;
//							continue;
//						}
						if(op == true) lin_v *= dp[0][h_l+l][len-2+l],lin_v %= mod;
						cnt++;
//						cout << v << ',' << opt << '\n';
//						cout << "***" << lin_v << ',' << cnt << '\n';
						lin_v *= pw[cnt*v],lin_v %= mod;
						add(sum,lin_v);
					}
				}
//				cout << l << ',' << r << ":" << sum << '\n';
				dp[0][l][r] = sum;
				dp[1][l][r] = dp[1][l][r-1]*pw[a[r]]%mod;
				if(l <= a[r] && a[r] <= r) dp[1][l][r] -= dp[0][l][r-1]*pw[a[r]]%mod;
				dp[1][l][r] = (dp[1][l][r] % mod + mod) % mod;
				dp[1][l][r] += sum,dp[1][l][r] %= mod;
//				cout << "**" << dp[0][l][r] << '\n';
//				cout << "**" << dp[1][l][r] << '\n';
			}
		}
		cout << dp[1][1][n] << '\n';
	}
}
void solve() {
	cin >> n >> p;
	L(i,1,n) cin >> a[i];
	init();
	if(n <= 6) {
		sub12::solve();
		return ;
	}
//	if(cha()) {
		sub3::solve();
		return ;
//	}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int t;cin >> opt >> t;while(t--)
	solve();
	return 0;
}

