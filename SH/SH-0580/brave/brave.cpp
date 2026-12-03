#include<bits/stdc++.h>
typedef long long ll;
const int N = 5e5 + 5;
int a[N],x[N];
ll sum[N],req[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int c,t;
	for (std::cin >> c >> t;t--;){
		int n,q;std::cin >> n >> q;
		for (int i = 1;i <= n;i++) std::cin >> a[i];
		for (int i = 1;i <= n;i++) std::cin >> x[i];
		sum[0] = 0;int maxa = 0;
		for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i],maxa = std::max(maxa,a[i]);
		if (c >= 15 && c <= 17){
			req[0] = 0;
			for (int i = 1;i <= n;i++) req[i] = std::max(req[i - 1],a[i] - sum[i - 1]);
			while (q--){
				ll b,y,r;std::cin >> b >> y >> r;
				int canGet = std::upper_bound(req + 1,req + 1 + n,b) - req - 1;
				canGet = std::min(canGet,(int)(std::upper_bound(x + 1,x + 1 + n,y + r) - x - 1));
				std::cout << sum[canGet] + b << ' ';
			}
			std::cout << '\n';
			continue; 
		}
		while (q--){
			ll b,y,r;std::cin >> b >> y >> r;
			int nowp = std::lower_bound(x + 1,x + 1 + n,y) - x,lGet = nowp - 1,rGet = nowp;
			r -= std::abs(x[rGet] - y);
			if (r < 0){
				std::cout << b << ' ';
				continue;
			}
			bool flag = 1,fiRst = 1;
			while (1){
				if (b < a[rGet] && b < a[lGet]) break;
				if (!fiRst && b > maxa){
					if (flag == 1){
						int canGet = std::upper_bound(x + 1,x + 1 + n,x[nowp] + r) - x - 1;
						b += sum[canGet] - sum[nowp];
					}
					else{
						int canGet = std::lower_bound(x + 1,x + 1 + n,x[nowp] - r) - x - 1;
						b += sum[nowp - 1] - sum[canGet - 1];
					}
					break;
				}
				if (flag == 1){
					if (rGet == n + 1) break;
					r -= std::abs(x[rGet] - x[nowp]);
					if (r < 0) break;
					nowp = rGet;
					if (b >= a[nowp]) b += a[nowp],rGet = nowp + 1;
					else flag = 0,rGet = nowp;
				}
				else{
					if (lGet == 0) break;
					r -= std::abs(x[lGet] - x[nowp]);
					if (r < 0) break;
					nowp = lGet;
					if (b >= a[nowp]) b += a[nowp],lGet = nowp - 1;
					else flag = 1,lGet = nowp;
				}
				fiRst = 0;
			}
			std::cout << b << ' ';
		}
		std::cout << '\n';
	}
	return 0;
} 
