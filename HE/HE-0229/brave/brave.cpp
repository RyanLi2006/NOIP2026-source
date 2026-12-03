#include <bits/stdc++.h>
using namespace std;
int c, z;
long long int n, qq, ia[500020], ix[500020], jb[500020], jy[500020], jr[500020];
/*struct mon{
	long long int ia, ix;
};
struct tz{
	long long int jb, jy, jr;
};*/

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave1.in", "r", stdin);
	//freopen("brave.out", "w", stdout);
	cin >> c >> z;
	//struct mon mo[500020];
	//struct tz q[500020];
	while (z--){
		cin >> n >> qq;
		for (int i = 0; i < n; i++){
			cin >> ia[i];
		}
		for (int i = 0; i < n; i++){
			cin >> ix[i];
		}
		for (int i = 0; i < qq; i++){
			cin >> jb[i] >> jy[i] >> jr[i]; 
			//cout << jb[i] << jy[i] << jr[i];
		}
		for (int i = 0; i < qq; i++){
			//xl(1, q[i].jy, q[i].jr);
			long long int r = jr[i], x = jy[i], f = 1;
			while (r > 0){
	int zji = 0;
	if (f){
		while(ix[zji] < x){
			zji++;
			if (zji > n - 1 || ix[zji] - x > r){
				continue;
			}
		}
		if (ix[zji] - x > r){
			continue;
		}else {
			if (ia[zji] <= jb[i]){
				r -= ix[zji] - x;
				jb[i] += ia[zji];
				ia[zji] = 0;
				x = ix[zji];
				continue;
			}else {
				r -= ix[zji] - x;
				x = ix[zji];
				f = 0;
				continue;
			}
		}
	}else{
		zji = n - 1;
		while(ix[zji] > x){
			zji--;
			if(zji < 0 || x - ix[zji] > r){
				continue;
			}
		}
		if (x - ix[zji] > r){
			continue;
		}else {
			if (ia[zji] <= jb[i]){
				r -= x - ix[zji];
				jb[i] += ia[zji];
				ia[zji] = 0;
				x = ix[zji];
				continue;
			}else {
				r -= x - ix[zji];
				x = ix[zji];
				f = 1;
				continue;
			}
		}
	}
			}
			cout << jb[i] << " ";
		}
		cout << endl;
	}
	return 0;
} 
