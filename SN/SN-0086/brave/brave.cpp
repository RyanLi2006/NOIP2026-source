// SN-0086 闫家华 高新一中实验中学
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=500005;

ll c, t;
ll n, q;
ll gj[N], loc[N];
bool mw[N];
ll frt=0, bk=LONG_MAX;

ll fnd(ll val){
	ll l=1, r=n;
	while(l != r){
		ll mid=l+(r-l)/2;
		if(loc[mid] > val){
			r = mid;
		}else if(loc[mid] < val){
			l = mid + 1;
		}else{
			return mid;
		}
	}
	return l;
}

ll tz(ll idx, ll zh, ll t, bool dir){
	if(gj[frt] > zh && gj[bk] > zh){
		return zh;
	}
	if(mw[idx]){
		if(dir){
			t -= loc[idx+1] - loc[idx];
			if(t < 0){
				return zh;
			}
			return tz(idx+1, zh, t-loc[idx+1]+loc[idx], dir);
		}else{
			t -= loc[idx] - loc[idx-1];
			if(t < 0){
				return zh;
			}
			return tz(idx-1, zh, t-loc[idx]+loc[idx-1], dir);
		}
	}
	if(zh >= gj[idx]){
		zh += gj[idx];
		mw[idx] = true;
		if(dir){
			bk++;
		}else{
			frt--;
		}
	}else{
		dir = !dir;
	}
	if(dir){
		if(idx == n){
			return zh;
		}
		t -= loc[idx+1] - loc[idx];
	}else{
		if(idx == 1){
			return zh;
		}
		t -= loc[idx] - loc[idx-1];
	}
	if(t < 0){
		return zh;
	}
	if(dir){
		return tz(idx+1, zh, t, dir);
	}else{
		return tz(idx-1, zh, t, dir);
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	// loop
	cin >> c >> t;
	while(t--){
		// init
		memset(mw, false, sizeof(mw));
		
		// input
		cin >> n >> q;
		for(int i=1; i<=n; i++){
			cin >> gj[i];
		}
		for(int i=1; i<=n; i++){
			cin >> loc[i];
		}
		
		// solve
		ll b, y, r;
		for(int i=1; i<=q; i++){
			memset(mw, false, sizeof(mw));
			
			cin >> b >> y >> r;
			if(y > loc[n]){
				cout << b << ' ';
				continue;
			}
			ll id=fnd(y);
			r -= loc[id] - y;
			if(r < 0){
				cout << b << ' ';
				continue;
			}
			frt = id - 1;
			bk = id;
			cout << tz(id, b, r, true) << ' ';
		}
		cout << '\n';
	}
	
	// end
	return 0;
}
