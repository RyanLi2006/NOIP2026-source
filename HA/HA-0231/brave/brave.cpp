#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	long long w[1000000];
	long long mh[100000];
	long long wmh = 1;
	for(int i = 1;i <= t;i++){
		int n,q;
		cin >> n >> q;
		mh[i] = q;
		int a[n + 5];
		int b[n + 5];
		for(int k = 1;k <= n;k++){
			cin >> a[k];
		}
		for(int k = 1;k <= n;k++){
			cin >> b[k];
		}
		for(int j = 1;j <= q;j++){
			int g[n + 5];
			int z[n + 5];
			for(int k = 1;k <= n;k++){
				g[k] = a[k];
				z[k] = b[k];
			}
			long long x,y,r;
			cin >> x >> y >> r;
			int l = 0;
			for(int k = 1;k <= n;k++){
				if(y <= z[k]){
					l = k;
					break;
				}
			}
			long long v;
			if(l == 0){
				v = x;
			}
			else{
				int p = 1;
				while(r >= 0){
					if(p = 1){
						if(g[l] == 0){
							l += 1;
							continue;
						}
						r -= z[l] - y;
						if(r >= 0){
							y = z[l];
							if(x >= g[l]){
								x += g[l];
								g[l] = 0;
								l += 1;
								if(l > n){
									break;
								}
							}
							else{
								p = 0;
							}
						}
					}
					if(p == 0){
						if(g[l] == 0){
							l -= 1;
							continue;
						}
						r -= y - z[l];
						if(r >= 0){
							y = z[l];
							if(x >= g[l]){
								x += g[l];
								g[l] = 0;
								l -= 1;
								if(l < 1){
									break;
								}
							}
							else{
								p == 1;
							}
						}
					}
				}
				v = x;
			}
			w[wmh] = v;
			wmh += 1;
		}
	}
	int zr = 0;
	for(int i = 1;i <= t;i++){
		if(i < t){
			for(int j = 1;j <= mh[i];j++){
				zr += 1;
				if(j < mh[i]){
					cout << w[zr] << " ";
				}
				else{
					cout << w[zr] << endl;
				}
			}
		}
		if(i == t){
			for(int j = 1;j <= mh[i];j++){
				zr += 1;
				if(j < mh[i]){
					cout << w[zr] << " ";
				}
				else{
					cout << w[zr];
				}
			}
		}
	}
	return 0;
}
