#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define pii pair<int, int>
#define pil pair<int, long long>
#define pli pair<long long, int>
#define pll pair<long long, long long>
#define debug(x) cerr << #x << ": " << (x) << "\n"
#define ll long long
#define ull unsigned long long
#define uint unsigned int
using namespace std;
int n, q, pre[500007], suf[500007];
ll a[500007], x[500007];
void solvebl(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i];
	while(q--){
		pre[1] = 0, suf[n] = 0;
		for(int i = 2; i <= n; i++) pre[i] = i - 1;
		for(int i = 1; i < n; i++) suf[i] = i + 1;
		ll b, y, r;
		cin >> b >> y >> r;
		int p = n + 1;
		for(int i = n; i >= 1; i--) if(x[i] >= y) p = i;
		if(p == n + 1){
			cout << b << " ";
			continue;
		} 
		r -= abs(x[p] - y);
		y = x[p];
		int cnt = 0;
		bool d = 1;
		while(r >= 0 && cnt <= 1){
			if(b >= a[p]){
				b += a[p];
				suf[pre[p]] = suf[p];
				pre[suf[p]] = pre[p];
				cnt = 0;
			}else{
				d ^= 1;
				cnt++;
			}
			if(d){
				if(suf[p] == 0) break;
				r -= x[suf[p]] - x[p];
				p = suf[p];
			}else{
				if(pre[p] == 0) break;
				r -= x[p] - x[pre[p]];
				p = pre[p];
			}
		}
		cout << b << " ";
	}
	cout << "\n"; 
}
ll nd[500007], s[500007], sx[500007];
void solveC(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++){
		cin >> x[i];
		if(i > 1) sx[i] = sx[i - 1] + x[i] - x[i - 1];
	}
	for(int i = 1; i <= n; i++) nd[i] = a[i] - s[i - 1];
	for(int i = 1; i <= n; i++) nd[i] = max(nd[i - 1], nd[i]);
	while(q--){
		ll b, y, r;
		cin >> b >> y >> r;
		r -= x[1] - y;
		if(r < 0){
			cout << b << " ";
			continue;
		}
		int pos1 = upper_bound(sx + 1, sx + 1 + n, r) - sx - 1;
		int pos2 = upper_bound(nd + 1, nd + 1 + n, b) - nd - 1;
		b += s[min(pos1, pos2)];
		cout << b << " "; 
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T, ccc = 0;
	cin >> C >> T;
	while(T--){
		if(C >= 15 && C <= 17) solveC();
		else solvebl();
	}
}
