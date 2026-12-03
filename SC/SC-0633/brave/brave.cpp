#include<bits/stdc++.h>
#define int long long
using namespace std;
int test,t;
int n,q;
const int N = 5e5 + 5;
int lxy;
int a[N],x[N],sum[N],sum2[N],st[20][N],st2[20][N],sumr[N];
int query(int l,int r){
	int len = r - l + 1;
	int x = log2(len);
	return max(st[x][l],st[x][r - (1 << x) + 1]);
}
int query2(int l,int r){
	int len = r - l + 1;
	int x = log2(len);
	return max(st2[x][l],st2[x][r - (1 << x) + 1]);
}
void solve(){
	cin >> n >> q;
	if(lxy == 99963) cout << n << " " << q << endl;
	sum[0] = 0;
	sum2[n + 1] = 0;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		if(lxy == 99963) cout << a[i] << " ";
		sum[i] = sum[i - 1] + a[i];
		st[0][i] = a[i] - sum[i - 1];
	}
	if(lxy == 99963) cout << endl;
	for(int i = n;i >= 1;i--){
		sum2[i] = sum2[i + 1] + a[i];
		st2[0][i] = a[i] - sum2[i + 1];
	}
	for(int i = 1;i <= 19;i++){
		for(int j = 1;j + (1 << i) - 1 <= n;j++){
			st[i][j] = max(st[i - 1][j],st[i - 1][j + (1 << (i - 1))]);
			st2[i][j] = max(st2[i - 1][j],st2[i - 1][j + (1 << (i - 1))]);
		}
	}
	for(int i = 1;i <= n;i++){
		cin >> x[i];
		if(lxy == 99963) cout << x[i] << " ";
		if(i != 1)
			sumr[i] = sumr[i - 1] + (x[i] - x[i - 1]);
	}
	if(lxy == 99963) cout << endl;
	while(q--){
		int b,y,rr;
		cin >> b >> y >> rr;
		if(lxy == 99963) cout << b << " " << y << " " << rr << endl;
		int pos = lower_bound(x + 1,x + n + 1,y) - x;
		if(pos > n){
			cout << b << " ";
			continue;
		}
		bool pppp = 1;
		int L = pos - 1,R = pos;
		bool left = 0,right = 0;
		while(true){
			if(pppp){
				rr -= (x[R] - y);pos = R;
				if(rr < 0) break;
				int l = R,r = n,ans = -1;
				int cnt = b - sum[pos - 1];
				while(l <= r){
					int mid = (l + r) / 2;
					if(query(pos,mid) <= cnt && sumr[mid] - sumr[pos] <= rr){
						ans = mid;
						l = mid + 1;
					}else{
						r = mid - 1;
					}
				}
				if(ans == -1 && right) break;
				if(ans == -1){
					y = x[R];
					pppp = !pppp;
				}else{
					rr -= (sumr[ans + 1] - sumr[pos]);
					y = x[ans + 1];
					R = ans + 1;
					b += (sum[ans] - sum[pos - 1]);
					if(R == n + 1) break;
					if(rr <= 0) break;
					pppp = !pppp;
				}
				right = 1;
			}else{
				rr -= (y - x[L]);pos = L;
				if(rr < 0) break;
				int l = 1,r = L,ans = -1;
				int cnt = b - sum2[pos + 1];
				while(l <= r){
					int mid = (l + r) / 2;
					if(query2(mid,pos) <= cnt && sumr[pos] - sumr[mid] <= rr){
						ans = mid;
						r = mid - 1;
					}else{
						l = mid + 1;
					}
				}
//				cout << "ans:"<<ans<<endl;
				if(ans == -1 && left) break;
				if(ans == -1){
					y = x[L];
					pppp = !pppp;
				}else{
					rr -= (sumr[pos] - sumr[ans - 1]);
					y = x[ans - 1];
					L = ans - 1;
					b += (sum[pos] - sum[ans - 1]);
					if(L == 0){
						break;
					}
					if(rr <= 0) break;
					pppp = !pppp;
				}
				left = 1;
			}
//			cout <<"hh:"<< rr << " " << y<<" " << b<< endl;
		}
		cout <<b << " ";
	}
	cout << endl;
}
/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> test >> t;
	while(t--){
//	for(lxy = 1;lxy <= t;lxy++){
		solve();
	}
	return 0;
}
/*
0 1
6 1
392096785 71228447 120027822 678043539 314492482 732345708
-961866878 -961866875 -961866870 -961866863 -961866857 -961866849
328469046 -961866866 10
*/

/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/