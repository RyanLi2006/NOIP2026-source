#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		int minx = min(a, b), maxn = max(a, b);
		if(maxn % minx == 0){
			cout << maxn << '\n';
			continue;
		}
		int cx = maxn - minx;
		if(minx > cx){
			if(minx % cx == 0){
				cout << maxn * minx / cx << '\n';
				continue;
			}
			int bs = (minx / cx) + 1;
			int bd = bs * cx - minx;
			cout << (maxn + bd) * (bs * cx) / __gcd(maxn + bd, (bs * cx)) << '\n';
			continue;
		}
		if(minx < cx){
			int jl = 0, ys = 99999999999999;
			int gh = sqrt(cx);
			for(int i = 2; i <= gh; i++){
				if(cx % i == 0){
					int l = i, r = cx / i;
					if(l > minx && l < ys){
						ys = l;
					}
					if(r > minx && r < ys){
						ys = r;
					}
				}
			}
			if(ys == 99999999999999){
				int bd = cx - minx;
				cout << cx * (maxn + bd) / __gcd(cx, maxn + bd) << '\n';
				continue;
			}
			for(int i = minx + 1; i <= ys; i++){
				if(cx % i == 0){
					jl = i;
					break;
				}
			}
			cout << (jl + cx) << '\n';
		}
	}
	return 0;
}