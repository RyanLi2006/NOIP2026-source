#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,face,d;
long long b,j,r;
bool f[500005];
struct mon{
	long long a,x,id;
}m[500005];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		for (int i = 1;i <= n;i++){
			cin >> m[i].a;
			m[i].id = i;
		}
		for (int i = 1;i <= n;i++){
			cin >> m[i].x;
		}
		while (q--){
			memset(f,0,sizeof(f));
			face = 1;
			cin >> b >> j >> r;
			for (int i = 1;i <= n;i++){
				if (m[i].x <= j) d = i;
			}
			while (r >= 0){
				if (face == 1){
					while (d < n){
						d++;
						if (m[d].x >= j){
							if (r < m[d].x-j){
								r = -1;
								break;
							}
 							r -= (m[d].x-j);
 							j = m[d].x;
							if (f[m[d].id]){
								continue;
							}
							if (m[d].a <= b){
								f[m[d].id] = true;
								b += m[d].a;
							}
							else{
								face = -1;
								break;
							}
						}
					}
					if (d >= n) break;
				}
				else if (face == -1){
					while (d--){
						if (m[d].x <= j){
							if (r < j-m[d].x){
								r = -1;
								break;
							}
 							r -= (j-m[d].x);
 							j = m[d].x;
							if (f[m[d].id]) continue;
							if (m[d].a <= b){
								f[m[d].id] = true;
								b += m[d].a;
							}
							else{
								face = 1;
								break;
							}
						}
					}
					if (d == 0)	break;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}







