#include<bits/stdc++.h>

using namespace std;

const long long INF = 1e18;

long long a[500010];
long long w[500010];
long long l[500010];
long long r[500010];
long long qz[500010];
long long nd[500010];
long long zd[500010];

void sl(long long bh){
	long long n, q;
	cin >> n >> q;
	for(long long i = 1; i <= n; i++){
		cin >> a[i];
	}
	for(long long i = 1; i <= n; i++){
		cin >> w[i];
	}
	if(15 <= bh && bh <= 17){
		vector<long long> ans;
		for(long long i = 1; i <= n; i++){
			qz[i] = qz[i - 1] + a[i];
			nd[i] = max(a[i] - qz[i - 1], 0ll);
			zd[i] = max(zd[i - 1], nd[i]);
		}
		w[0] = -INF;
		for(long long i = 1; i <= q; i++){
			long long gj, wz, ln;
			cin >> gj >> wz >> ln;
			long long ll = 0;
			long long rr = n;
			long long c = gj;
			while(ll <= rr){
				long long mid = (ll + rr) / 2;
				if(w[mid] <= wz + ln && zd[mid] <= gj){
					ll = mid + 1;
					c = gj + qz[mid];
				}else rr = mid - 1;
			}
			ans.push_back(c);
		}
		for(long long i = 0; i < ans.size(); i++){
			if(i == ans.size() - 1){
				cout << ans[i];
				continue;
			}
			cout << ans[i] << " ";
		}
		cout << "\n";
		return;
	}
	vector<long long> ans;
	for(long long i = 1; i <= q; i++){
		long long gj, wz, ln;
		cin >> gj >> wz >> ln;
		for(long long j = 0; j <= n + 2; j++){
			l[j] = j - 1;
			r[j] = j + 1;
		}
		long long p = 0;
		for(long long j = 1; j <= n; j++){
			if(w[j] > wz){
				p = j;
				break;
			}
		}
		if(p == 0){
			ans.push_back(gj);
			continue;
		}
		long long op = 1;
		long long v = 0;
		while(ln){
			if(abs(w[p] - wz) > ln || v > 2) break;
			if(gj >= a[p]){
				gj += a[p];
				ln -= abs(wz - w[p]);
				wz = w[p];
				l[r[p]] = l[p];
				r[l[p]] = r[p];
				if(op == 1) p = r[p];
				else p = l[p];
				v = 0;
			}else{
				ln -= abs(wz - w[p]);
				wz = w[p];
				op = 3 - op;
				if(op == 1) p = r[p];
				else p = l[p];
				v++;
			}
			if(p == 0 || p == n + 1) break;
		}
		ans.push_back(gj);
	}
	for(long long i = 0; i < ans.size(); i++){
		if(i == ans.size() - 1){
			cout << ans[i];
			continue;
		}
		cout << ans[i] << " ";
	}
	cout << "\n";
	return;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long bh, sj;
	cin >> bh >> sj;
	while(sj--){
		sl(bh);
	}




	return 0;
}
