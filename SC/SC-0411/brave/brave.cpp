#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
int n, q;
struct node {
	int a, x;
} mst[N];

bool cmp(node a, node b) {
	return a.x < b.x;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	while(t --) {
		memset(mst, 0, sizeof mst);
		cin >> n >> q;
		for(int i = 1; i <= n; ++ i)
			cin >> mst[i].a;
		for(int i = 1; i <= n; ++ i)
			cin >> mst[i].x;
		
		sort(mst + 1, mst + n + 1, cmp);			
		
		int b, y;
		long long r;
		for(int i = 1; i <= q; ++ i) {
			cin >> b >> y >> r;// b 是攻击力， y是坐标， r 是时间
			
			if(y > mst[n].x) {
				cout << b << " ";
				continue;
			}
			 
			int l = 1, rr = n, idx = 0;
			while(l < rr) {
				int mid = l + rr >> 1;
				if(mst[mid].x < y) l = mid + 1;
				else rr = mid;
			}
			
			bool f = 1;
			
			if(r >= mst[l].x - y) r -= mst[l].x - y;
			else {
				cout << b << " ";
				continue;
			}
			
			if(b >= mst[l].a) {
				b += mst[l].a;
				mst[l].a = 0;
			}
			
			else f = 0;
			
			idx = l;
			
			while(r > 0) {
				if(f) {
					if(idx == n) {
						cout << b << " ";
						break;
					}
					
					else {
						idx ++;
						if(r >= mst[idx].x - mst[idx - 1].x) r -= mst[idx].x - mst[idx - 1].x;
						else {
							cout << b << " ";
							break;
						}
						
						if(b >= mst[idx].a) {
							b += mst[idx].a;
							mst[idx].a = 0;
						}
			
						else f = 0;
					}
				}
				
				else {
					if(idx == 1) {
						cout << b << " ";
						break;
					}
					
					else {
						idx --;
						if(r >= mst[idx].x - mst[idx - 1].x) r -= mst[idx].x - mst[idx - 1].x;
						else {
							cout << b << " ";
							break;
						}
						
						if(b >= mst[idx].a) {
							b += mst[idx].a;
							mst[idx].a = 0;
						}
			
						else {
							cout << b << " ";
							break;
						}
					}
				}
			}
			
			if(r <= 0) cout << b << " ";
		}
		
		cout << "\n";
	}
		
	return 0;
}
 