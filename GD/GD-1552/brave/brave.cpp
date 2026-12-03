#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5+5;
struct Nod{int k, x;}a[N];
int c, T, n, q;
int find(int x){
	int l = 1, r = n, res;
	while(l <= r){
		int mid = (l+r)>>1;
		if(a[mid].x <= x) l = mid+1;
		else r = mid-1;
	}
	return l;
}
void solve(ll b, ll y, ll t){
	int posr = find(y);
	int posl = posr-1;
	int pos = posr, f = 1;
	t -= abs(a[pos].x-y);
	y = a[pos].x;
	if(t < 0 || pos == n+1){
		cout << b << " ";
		return;
	}
	int cnt = 0;
	while(1){
		if(a[pos].k <= b){
			b += a[pos].k;
			if(f) pos = ++posr;
			else pos = --posl;
			t -= abs(a[pos].x-y);
			y = a[pos].x;
			cnt = 0;
		}
		else{
			f = !f;
			if(f) pos = posr;
			else pos = posl;
			t -= abs(a[pos].x-y);
			y = a[pos].x;
			cnt++;
		}
		if(t < 0 || cnt >= 2) break;
		if(f && posr > n) break;
		if(!f && posl < 1) break;
	}
	cout << b << " ";
	return ;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i].k;
		for(int i = 1; i <= n; i++) cin >> a[i].x;
		for(int i = 1; i <= q; i++){
			ll b, y, r;
			cin >> b >> y >> r;
			solve(b, y, r);
		}
		cout << "\n";
	}
	return 0;
}
