#include <bits/stdc++.h>
using namespace std;
const int Max = 5e5 + 10;
int c,t,n,q;
long long a[Max],s[Max],x[Max],b,y,rr,ans,l,r,yl,yr;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		memset(a,0,sizeof(a));
		memset(s,0,sizeof(s));
		memset(x,0,sizeof(x));
		for (int i = 1;i <= n;i++){
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i++){
			cin >> x[i];
		}
		while(q--){
			cin >> b >> y >> rr;
			l = 0,r = n + 1;
			if (y < x[1]){
				for (int i = 1;i <= n;i++){
					if (a[i] > b){
						r = i;
						break;
					}
				}
				if (r == n + 1){
					if (x[n] - y > rr){
						r--;
					}
				}
				while (x[r] - y - 1 > rr){
					r--;
				}
				cout << b + s[r - 1] << ' ';
			}else if (y > x[n]){
				cout << b << ' ';
			}else{
				for (int i = 1;i <= n;i++){
					if (x[i] < y && x[i + 1] > y){
						yl = i,yr = i + 1;
					}
				}
				for (int i = yr;i <= n;i++){
					if (a[i] > b){
						r = i;
						break;
					}
				}
				long long tt = rr;
				int f = 0;
				if (r == n + 1){
					r = n;
					while (x[r] - y - 1 > rr){
						r--;
					}
					cout << b + s[r] - s[yr] << ' ';
					continue;
				}else{
					while (x[r] - y - 1 > rr){
						r--;
						f = 1;
					}
					if (f){
						cout << b + s[r] - s[yr - 1] << ' ';
						continue;
					}else{
						if (rr < (x[r] - 1 - y) * 2 + 1){
							cout << b + s[r - 1] - s[yr - 1] << ' ';
							continue;
						}else{
							rr -= (x[r] - 1 - y) * 2 + 1;
							for (int i = yl;i >= 1;i--){
								if (a[i] > b){
									l = i;
									break;
								}
							}
							if (l == 0){
								l = 1;
								while (rr < y - x[l] + 1){
									l++;
								}
								cout << b + s[r - 1] - s[l] << ' ';
								continue;
							}else{
								int f = 0;
								while (rr < y - x[l]){
									l++;
									f = 1;
								}
								if (f){
									cout << b + s[r - 1] - s[l - 1] << ' ';
									continue;
								}else{
									cout << b + s[r - 1] - s[l] << ' ';
								}
							}
						}
					}
				}
			}
		}
		cout << '\n';
	}
	return 0;
}
