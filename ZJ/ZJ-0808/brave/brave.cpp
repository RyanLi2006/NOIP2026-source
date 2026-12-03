#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
long long a[N];
long long x[N];
long long sum[N];
long long st[2][N][26];
int lg[N];
int n, q;
void init(){
	for(int j = 1; j <= 25; j++){
		for(int i = 1; i+(1<<j)-1 <= n; i++){
			st[0][i][j] = max(st[0][i][j-1], st[0][i+(1<<j-1)][j-1]);
			st[1][i][j] = max(st[1][i][j-1], st[1][i+(1<<j-1)][j-1]);
		}
	}
	return;
} 
long long finded(int x, int y, int v){
	int k = lg[y-x+1];
	return max(st[v][x][k], st[v][y-(1<<k)+1][k]);
}
void solved(){
	cin >> n >> q;
	lg[0] = -1;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = a[i]+sum[i-1];
		lg[i] = lg[i/2]+1; 
		st[0][i][0] = a[i]-sum[i-1];
		st[1][i][0] = a[i]+sum[i];
	}
	init();
	for(int i = 1; i <= n; i++){
		cin >> x[i];
	}
	while(q--){
		long long b, y, tim;
		cin >> b >> y >> tim;
		int nown = upper_bound(x+1, x+n+1, y)-x;
		int lst = nown;
		if(nown > n){
			cout << b;
			if(q!=0)cout<< " ";
			continue;
		}
		int rst = -1;
		while(tim > 0){
			int l = nown, r = n;
			while(l <= r){
				int mid = (l+r)/2;
				if(b-sum[lst-1] >= finded(nown, mid, 0)){
					l = mid+1;
				}
				else{
					r = mid-1;
				}
			}
			if(r!=0&&x[r]-y >= tim){
				int num = upper_bound(x+1, x+n+1, y+tim)-x-1;
				rst = max(rst,num);
				tim = 0;
				break;
			}
			if(r == n || r == rst){
				rst = r;
				break;
			}
			rst = r;
			tim -= x[r+1]-y;
			if(tim <= 0){
				break;
			}
			y = x[r+1];
			l = 1, r = nown-1;
			while(l <= r){
				int mid = (l+r)/2;
				if(b+sum[rst] >= finded(mid, nown-1, 1)){
					r = mid-1;
				}
				else{
					l = mid+1;
				}
			}
			if(l!=n+1&&y-x[l] >= tim){
				int num = lower_bound(x+1, x+n+1, y-tim)-x;
				lst = min(lst,num);
				tim = 0;
				break;
			}
			if(l == 1 || l == lst){
				lst = l;
				break;
			}
			lst = l;
			tim -= y-x[l-1];
			y = x[l-1];
		}
		if(rst == -1){
			rst = lst+1;
		}
		cout << b+sum[rst]-sum[lst-1];
		if(q != 0){
			cout << " ";
		}
	}
	cout << "\n";
	return;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	freopen("brave.in", "r",stdin); 
	freopen("brave.out", "w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		solved(); 
	}
	return 0;
}
