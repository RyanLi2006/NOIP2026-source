#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long LL;

void solve1(){
	LL n, q;
	cin >> n >> q;
	vector<LL> a(n+2), x(n+2);
	for(LL i = 1; i <= n; i++){
		cin >> a[i];
	}
	for(LL i = 1; i <= n; i++){
		cin >> x[i];
	}
	x[0] = -1e18;
	x[n+1] = 1e18;
	
	while(q--){
		LL atk, pos, maxt;
		LL idx, dir = 0, t = 0;				// dir = 0: towards right; dir = 1: towards left
		bool hasret = false;				// wether turn back just now
		cin >> atk >> pos >> maxt;
		
		auto it = lower_bound(x.begin(), x.end(), pos);
		idx = it - x.begin();
		LL nex[2] = {idx, idx-1};
		
		// deal with the first monster
		t += x[idx] - pos;
		if(idx == n + 1 || t > maxt){// can't reach the first monster
			cout << atk << ' ';
			continue;
		}
		if(atk >= a[idx]){
			atk += a[idx];
			nex[0]++;
		} else {
			dir ^= 1;
			hasret = true;
		}
		
		while(1 <= nex[dir] && nex[dir] <= n && t + abs(x[nex[dir]] - x[idx]) <= maxt){
			t += abs(x[nex[dir]] - x[idx]);
			idx = nex[dir];
			if(atk >= a[idx]){
				atk += a[idx];
				nex[dir] += (dir ? -1 : 1);
				hasret = false;
			} else {
				if(hasret) break;// can't beat neither the left monster nor the right one
				dir ^= 1;
				hasret = true;
			}
		}
		
		cout << atk << ' ';
	}
	cout << '\n';
	return;
}

void solve2(){
	LL n, q;
	cin >> n >> q;
	vector<LL> a(n+2), x(n+2), pres(n+2);
	vector<LL> prem(n+2);
	for(LL i = 1; i <= n; i++){
		cin >> a[i];
		pres[i] = pres[i-1] + a[i];
		prem[i] = max(prem[i-1], a[i] - pres[i-1]); 
	}
	for(LL i = 1; i <= n; i++){
		cin >> x[i];
	}
	x[0] = -9e18;
	x[n+1] = 9e18;
	prem[n+1] = 9e18;
	
	while(q--){
		LL atk, pos, maxt;
		cin >> atk >> pos >> maxt;
		
		auto it1 = upper_bound(prem.begin(), prem.end(), atk);
		LL idx1 = it1 - prem.begin() - 1;
		
		auto it2 = upper_bound(x.begin(), x.end(), pos + maxt);
		LL idx2 = it2 - x.begin() - 1;
		
		LL idx = min(idx1, idx2);
		
		cout << atk + pres[max(idx, 0ll)] << ' ';
	}
	cout << '\n';
	return;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		if(15 <= c && c <= 17) solve2();
		else solve1();
	}
	
	return 0;
}
