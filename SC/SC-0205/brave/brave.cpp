#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, b, y, r, n, q;
int arr[500005];
int wz[500005];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> arr[i];
		}
		wz[0] = -999999999999;
		wz[n + 1] = 999999999999;
		for(int i = 1; i <= n; i++){
			cin >> wz[i];
		}
		if(c >= 15 && c <= 17){
			continue;
		}
		if(c >= 18 && c <= 19){
			continue;
		}
		for(int i = 1; i <= q; i++){
			cin >> b >> y >> r;	
			int dy = 0;
			for(int j = 1; j <= n + 1; j++){
				if(wz[j] >= y){
					dy = j;
					break;
				}
			}
			int js = 0, flag = 1;
			int ax = -1, bx = -2;
			while(1 == 1){
				if(dy == n + 1 && flag == 1){
					break;
				}
				if(dy == 0 && flag == -1){
					break;
				}
				int hf = abs(wz[dy] - y);
				if(r - hf < 0){
					break;
				}
				r = r - hf;
				y = wz[dy];
				if(flag == 1){
					if(b >= arr[dy]){
						b = b + arr[dy];
						js++;
						dy++;
						continue;
					}
					if(b < arr[dy]){
						if(dy == bx){
							break;
						}
						bx = ax;
						ax = dy;
						flag = -1;
						dy = dy - js - 1;
						continue;
					}
				}
				if(flag == -1){
					if(b >= arr[dy]){
						b = b + arr[dy];
						js++;
						dy--;
						continue;
					}
					if(b < arr[dy]){
						if(dy == bx){
							break;
						}
						bx = ax;
						ax = dy;
						flag = 1;
						dy = dy + js + 1;
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
