#include<bits/stdc++.h>
#define fs first
#define sc second
#define int long long
using namespace std;

const int N = 5e5 + 5;

int c, T, n, q;
int a[N], x[N], s[N], need[N];

signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> T;
	while(T--){
		
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		
		if(c >= 15 && c <= 17){
			for(int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
			for(int i = 1;i <= n;i++) need[i] = max(need[i - 1], a[i] - s[i - 1]);
			for(int i = 1;i <= q;i++){
				int atk, pos, tim;
				cin >> atk >> pos >> tim;
				int r1 = upper_bound(x + 1, x + n + 1, pos + tim) - x - 1;
				int r2 = upper_bound(need + 1, need + n + 1, atk) - need - 1;
				cout << atk + s[min(r1, r2)] << " \n"[i == q];
			}
			continue;
		}
		
		for(int i = 1;i <= q;i++){
			int atk, pos, tim;
			cin >> atk >> pos >> tim;
			int l = lower_bound(x + 1, x + n + 1, pos) - x - 1, r = l + 1;
			bool face = 1;
			while(tim >= 0){
				if(atk < a[l] && atk < a[r]) break;
				int now = (face? r : l);
				if(now < 1 || now > n) break;
				tim -= abs(pos - x[now]);
				pos = x[now];
				if(tim < 0) break;
				if(atk >= a[now]){
					atk += a[now];
					if(face) r++;
					else l--;
				}
				else face ^= 1;
			}
			cout << atk << " \n"[i == q];
		}
		
	}
	
	return 0;
	
}
