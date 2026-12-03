#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 1e18;
const int maxn = 1e6;

int c,T; 
int a,b;
int ans;
bool p[maxn + 100];
vector<int> zs;

void init() {
	p[0] = p[1] = 1;
	
	for(int i = 2;i <= maxn;i ++) {
		if(p[i])
			continue;
		zs.push_back(i);
		for(int j = 1;j * i <= maxn;j ++)
			p[j * i] = 1;
	}
}


int Lcm(int x,int y) {
	return x / __gcd(x,y) * y;
}




signed main() {
//	freopen("chord6.in","r",stdin);
//	freopen("chord6.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);


	cin >> c >> T;
	init();
	while(T --) {
		cin >> a >> b;

		int cnt = abs(a - b);
		if(c <= 18) {
			if(10 <= c && c <= 12) {
				cout << Lcm(a,b) << '\n';
			}else if(16 <= c && c <= 18) {
				cout << cnt * 2 << '\n';
			}else {
				ans = inf;
				for(int i = 0;i <= cnt;i ++) {
					ans = min(ans,Lcm(a + i,b + i));
				}
				cout << ans << '\n';
			}
		}else {

			if(__gcd(a,b) == min(a,b)) {
				cout << Lcm(a,b) << '\n';
				continue;
			}
			
			int Min = min(a,b);
			if(cnt > Min) {
				for(int it : zs) {
					if(cnt % it == 0) {
						if(cnt / it >= Min) {
							while(cnt % it == 0 && cnt / it >= Min)
							cnt /= it;
						}else
							break;
					}
				}				
			}

			
			int l = 0,r = 1e9,mid = 0,last;
			while(l <= r) {

				int mid = (l + r) >> 1;
				if(mid * cnt >= Min) {
					r = mid - 1;
					last = mid;
				}else {
					l = mid + 1;
				}
			}
			int cla = last * cnt - min(a,b);
			cout << Lcm(last * cnt,max(a,b) + cla) << '\n';

			
		} 

	} 




	return 0;
}
/*


*/

