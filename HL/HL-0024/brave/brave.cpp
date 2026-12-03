#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(x) ((x) << 1)
#define mid ((l + r) / 2)
#define rs(x) ((x) << 1 | 1)
const int N = 5e5 + 10;
int a[N], x[N];

bool vis[N];

int read(){
	int x = 0;
	bool f = 0;
	char ch = getchar();
	while(ch < '0' || ch > '9') {if (ch == '-') f = 1; ch = getchar();}
	while(ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
	return (f ? -x : x);
}

signed main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c = read(), T = read();
//	cin >> c >> T;
	// many task need clear !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
	while(T--){
		int n, q;
		cin >> n >> q;
//		for (int i = 1; i <= n; i++) cin >> a[i];
//		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) x[i] = read();
		int sum = 0;
		for (int i = 1; i <= n; i++) sum += a[i];
		
		for (int i = 1; i <= q; i++){
			int b = read(), y = read(), t = read();
//			cin >> b >> y >> t;
			if (c  <= 2 || (c >= 4 && c <= 6)){
				
				memset(vis, 0, sizeof(vis));
				int turn = 1;
				while(t--){
					
					y += turn;
					int to = lower_bound(x + 1, x + n + 1, y) - x;
					if (y == x[to] && !vis[to]){
						if (b >= a[to]){
							b += a[to];
							vis[to] = 1;
						}
						else{
							if (turn == 1) turn = -1;
							else turn = 1;
						}
					}
				}
				cout << b << " ";
				
			}
			
			else if (c  == 3 || (c >= 10 && c <= 12)){
				int bb = b;
				memset(vis, 0, sizeof(vis));
				int turn = 1;
				
				while(t--){
					
					y += turn;
					int to = lower_bound(x + 1, x + n + 1, y) - x;
					if (y == x[to] && !vis[to]){
						if (b >= a[to]){
							b += a[to];
							vis[to] = 1;
						}
						else{
							if (turn == 1) turn = -1;
							else turn = 1;
						}
					}
					if (b > 30){
						b = bb + sum;
						break;
					}
				}
				cout << b << " ";
				
			}
			
			else if (c >= 15 && c <= 17){
				
//				memset(vis, 0, sizeof(vis));
				int turn = 1;
				for (int i = 1; i <= n; i++){
					if (t >= abs(y - x[i])){
						t -= abs(y - x[i]);
						y = x[i];
						if (b >= a[i]) b += a[i];
						else break;
					}
					else break;
				}
				cout << b << " ";
				
			}
			
			else{
				
				memset(vis, 0, sizeof(vis));
				int turn = 1;
				while(t--){
					
					y += turn;
					int to = lower_bound(x + 1, x + n + 1, y) - x;
					if (y == x[to] && !vis[to]){
						if (b >= a[to]){
							b += a[to];
							vis[to] = 1;
						}
						else{
							if (turn == 1) turn = -1;
							else turn = 1;
						}
					}
				}
				cout << b << " ";
				
			}
			
		}
		cout << endl;
	}
	return 0;
}
