#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxx = 2e9 + 5;
map<int,int> m[100005];
int c,t;
int n,q;
struct ysr{
	int p,w;
}s[500005];
int b[500005],y[500005],r[500005];
ysr dp[500005];

void add(int p){
	while(p <= maxx) m[t][p]++ , p += (p & (-p));
	return;
}

int query(int p){
	int w = 0;
	while(p > 0) w += m[t][p] , p -= (p & (-p));
	return w;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> s[i].w;
		for(int i = 1;i <= n;i++){
			cin >> s[i].p;
			s[i].p += 1e9 + 5;
			add(s[i].p);
		}
		int f = 0;
		for(int i = 1;i <= q;i++) cin >> b[i] >> y[i] >> r[i], y[i]+=1e9+5;//¹¥»÷ ×ø±ê Ê±¼ä
		//for(int i = 1;i <= q;i++) cout << y[i] << " " << s[1].p << endl;
		for(int i = 1;i <= q;i++) { if(y[i] >= s[1].p) {f = 1;break;} }
		if(f == 0){
			//int on = 0;
			int cnt = 0;
			for(int i = 1;i <= n;i++){
				dp[i] = {s[i].p - s[1].p , max(dp[i-1].w , s[i].w - cnt)};
				cnt += s[i].w;
			}
			for(int i = 1;i <= n;i++) s[i].w += s[i-1].w;
			for(int i = 1;i <= q;i++){
				r[i] -= s[1].p - y[i];
				int l_ = 1,r_ = n;
				int ans = 0;
				if(r[i] < 0){
					cout << b[i] << " ";
					continue;
				}
				while(l_ <= r_){
					int mid = (l_ + r_)/2;
					if(b[i] >= dp[mid].w and r[i] >= dp[mid].p){
						ans = mid;
						l_ = mid+1;
					}
					else r_ = mid-1;
					//on += 10;
				}
				cout << b[i] + s[ans].w << " ";
			}
			//cout << on << endl;
			cout << '\n';
			continue;
		}
		for(int i = 1;i <= q;i++){
			int ji = 0;
			int y_ = y[i];
			y[i] = query(y[i]);
			int l_ = y[i] , r_ = y[i] + 1;
			f = 1;
			while(true){
				int n_w;
				if(f == 1) r[i] -= (s[r_].p - y_) , y_ = s[r_].p , n_w = s[r_].w;
				else r[i] -= (y_ - s[l_].p) , y_ = s[l_].p , n_w = s[l_].w;
				if(r[i] < 0) break;
				if(r_ > n or l_ < 1 and f == 0) break;
				if(b[i] >= n_w){
					if(f == 1) b[i] += s[r_].w , r_++;
					else b[i] += s[l_].w , l_--;
					ji = 0;
				}
				else{
					ji++;
					f = abs(f - 1);
				}
				if(ji == 2) break;
			}
			cout << b[i] << " ";
		}
		cout << '\n';
	}
	return 0;
}
