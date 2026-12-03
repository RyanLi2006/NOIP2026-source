#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e5 + 10;

int c,t,n,q,a[N],s[N],x[N],b,y,r;
int pr[N],pa[N],ba[N];
int ret[N];

inline void sol() {
	int mx = 0;
	for(int i = 1;i <= n;i++) {
		mx = max(mx,a[i]);pa[i] = pa[i-1] + a[i];
	}
	for(int kk =1;kk <= q;kk++) {
		cin>>b>>y>>r;
//			cout<<"gre";
//			cout<<"Gergregregre";
//		cout<<kk<<"Fgg\n";
		int pos = lower_bound(x+1,x+2+n,y) - x;
		int ll = pos-1,rr = pos,tim = x[pos] - y;
		int nw = pos,att = b;int dir = 1;;
		x[0] = -1e18;x[n+2] = 2e18;
//		int cnt = 0;
		while(tim <= r) {
//			cout<<ll<<" "<<rr<<" "<<tim<<"\n";
			bool flg = 0;
//			cnt++;
			while(tim<=r && rr <= n + 1) {
				if(a[rr] <= att) att += a[rr];
				else break;
				rr++;tim += x[rr]-x[rr-1];flg = 1;
			}
			tim += x[rr] - x[ll];
			if(tim > r) break;
			while(tim<= r && ll >= 0) {
				if(a[ll] <= att) att += a[ll];
				else break;
				ll--;tim+=x[ll+1] - x[ll];flg = 1;
			}
			tim += x[rr] -x[ll];
			if(!flg) break;
		}
		ret[kk] = att;
//		cout<<cnt-n<<"\n";
	}
}

inline void sol3() {
	int mx = 0;pa[0] = 0;
	for(int i = 1;i <= n;i++) {
		mx = max(mx,a[i]);pa[i] = pa[i-1] + a[i];
	}
	ba[n+1] = 0;
	for(int i = n;i >= 1;i--) {
		ba[i] = ba[i+1] + a[i];
	}
	pa[n+1] = pa[n+2] = pa[n];
	for(int kk =1;kk <= q;kk++) {
		cin>>b>>y>>r;
		int pos = lower_bound(x+1,x+2+n,y) - x;
		int ll = pos-1,rr = pos,tim = x[pos] - y;
		int nw = pos,att = b;int dir = 1;;
		x[0] = -1e18;x[n+2] = 2e18;
//		int cnt = 0;
		while(tim <= r) {
//			cout<<ll<<" "<<rr<<" "<<tim<<"\n";
			bool flg = 0;
//			cnt++;
			while(tim<=r && rr <= n + 1) {
				if(a[rr] <= att) att += a[rr];
				else break;
				if(att >= mx) {
					for(int j = 23;j >= 0;j--) {
						if(rr + (1<<j) > n) continue;
						if(tim + x[rr+(1<<j)] - x[rr] <= r) {
							att += pa[rr+(1<<j)] - pa[rr];
							tim += x[rr+(1<<j)] - x[rr];
							rr += (1 << j);
						}
					}
//					while(tim <= r && rr <= n) {
//						att += a[rr];rr++;
//						tim += x[rr] - x[rr-1];
//					}
					tim = 1e18;
					break;
				}
				rr++;tim += x[rr]-x[rr-1];flg = 1;


			}//FC D:\work\down\down\brave\brave6.ans D:\work\down\down\brave\brave.out
			if(rr > n) break;
			if(ll < 1) break;
			tim += x[rr] - x[ll];
			if(tim > r) break;
			while(tim<= r && ll >= 0) {
				if(a[ll] <= att) att += a[ll];
				else break;
				if(att >= mx) {
					for(int j = 23;j >= 0;j--) {
						if(ll - (1<<j) <1) continue;
						if(tim + x[ll] - x[ll-(1<<j)] <= r) {
							att += pa[ll-1] - pa[ll-(1<<j)-1];
							tim += x[ll] - x[ll-(1<<j)];
							ll -= (1 << j);
						}
					}
					tim = 1e18;break;
				}
				ll--;tim+=x[ll+1] - x[ll];flg = 1;

			}
			tim += x[rr] -x[ll];
			if(!flg) break;
		}
		ret[kk] = att;
//		cout<<cnt-n<<"\n";
	}
}

int mx[N][25];

inline void sol2() {
	for(int i = 1;i <= n;i++) {
		mx[i][0] = a[i] - pr[i-1];
	}
	for(int j = 1;j <= 23;j++) {
		for(int i = 1;i + (1 << j) - 1 <= n;i++) {
			mx[i][j] = max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
		}
	}
	for(int kk =1;kk <= q;kk++) {
		cin>>b>>y>>r;
		int att = b;int nw = 1;
		for(int i = 23;i >= 0;i--) {
			if(nw + (1 << i) - 1 > n) continue;
			if(x[nw+(1<<i)-1] <= y + r && mx[nw][i] <= b) {
				nw += (1<<i);
			}
//			cout<<nw<<"\n";
		}
		ret[kk] = b + pr[nw-1];
	}
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i = 1;i <= n;i++) {
			cin>>a[i];pr[i] = pr[i-1] + a[i];s[i] = a[i];
		}
		for(int i = 1;i <= n;i++) {
			cin>>x[i];
		}
		x[n+1] = 1e18;
		int idx = 0;
		if(15 <= c && c <= 17) sol2();
		else if(10 <= c && c <= 12) sol3();
		else sol();
		for(int i =1;i <= q;i++) {
			cout<<ret[i];
			if(i != q) cout<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
/*
cd /home/user/work/down/down/brave
g++ /home/user/work/down/down/brave/brave.cpp -o brave
time ./brave
diff brave.out brave7.ans
*/

//		while(q--) {
//			++idx;
//			cin>>b>>y>>r;
////			cout<<"gre";
//			for(int i =1;i <= n;i++) a[i] = s[i];
////			cout<<"Gergregregre";
//			int pos = lower_bound(x+1,x+2+n,y) - x;
//			int ll = pos,rr = pos,tim = x[pos] - y;
//			int nw = pos,att = b;int dir = 1;;
//			if(b < a[pos] && b < a[pos-1]) {
//				ret[idx] = b;
//				continue;
//			}
//			x[0] = -1e18;
//			if(b < a[pos]) {
//				ll = rr = nw = pos-1;dir = -1;
//				tim = x[pos] - y + x[pos] - x[pos-1];
//			}
//			while(tim <= r) {
////				if(nw < 0 || nw > n + 1) break;
////				cout<<"TIM:"<<tim<<" "<<nw<<" "<<att<<" "<<dir<<" "<<"\n";
//				if(a[nw] <= att) {
//					att += a[nw];a[nw] = 0;
//					tim+=abs(x[nw+dir]-x[nw]),nw += dir;
//				}
//				else {
//					dir *= -1;tim += abs(x[nw+dir]-x[nw]);nw += dir;
//				}
//			}
//			ret[idx] = att;
//		}
//		cout<<"OUT";