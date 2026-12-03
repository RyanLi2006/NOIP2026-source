#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int a[N],x[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,t;
	cin >> c >> t;
	while(t --){
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++){
			cin >> x[i];
		}
		x[0] = -1e10;
		while(q --){
			int b,pos,r;
			cin >> b >> pos >> r;
			int fl,fr;
			int ncnt = 0,npos = pos,nf;
			int l = 0,rn = n,mid;
			while(l <= rn){
				mid = ((l + rn) >> 1);
				if(x[mid] < pos){
					nf = mid;
					l = mid + 1;
				} else {
					rn = mid - 1;
				}
			}
			fl = nf + 1,fr = nf;
			int dir = 1;
			while(1){
				if(fr == n and dir == 1 or fl == 1 and dir == -1){
					break;
				}
				if(a[fr + 1] > b and a[fl - 1] > b) break;
				int nex;
				if(dir == 1) nex = fr + 1;
				if(dir == -1) nex = fl - 1;
				if(ncnt + abs(x[nex] - npos) <= r){
					int fdir = dir;
					if(a[nex] <= b){
						b += a[nex];
						fl = min(fl,nex);
						fr = max(fr,nex);
					} else {
						fdir *= -1;
					}
					ncnt += abs(x[nex] - npos);
					npos = x[nex];
					nf = nex;
					dir = fdir;
				} else {
					break;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10000000000000
*/
