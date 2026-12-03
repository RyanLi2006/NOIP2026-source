#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 2e5 + 5;
int c,t;
int n,q;
int a[N];
int x[N];
int least[N];
int b,y,r; 
bool intovoid(int lbound,int rbound,int signal){
	if(lbound < 1 && signal == -1) return true;
	if(rbound > n && signal == 1) return true;
	return false;
}
void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i++){
		cin >> x[i];
	}
	while(q--){
		cin >> b >> y >> r;
		if(y > x[n]){
			cout << b << " ";
			continue;
		}
		int rbound = upper_bound(x + 1,x + n + 1,y) - x;
		int lbound = rbound - 1;
		int signal = 1;// 1 -> right,-1 -> left
		r -= x[rbound] - y;
		while(r >= 0){
			if((a[lbound] > b && a[rbound] > b) || intovoid(lbound,rbound,signal)){
				break;
			}
			if(signal == 1){
				if(b >= a[rbound]){
					b += a[rbound];
					rbound++;
					r -= x[rbound] - x[rbound - 1];
				}else{
					signal = -1;
					r -= x[rbound] - x[lbound];
				}
			}else{
				if(b >= a[lbound]){
					b += a[lbound];
					lbound--;
					r -= x[lbound + 1] - x[lbound];
				}else{
					signal = 1;
					r -= x[rbound] - x[lbound];
				}
			}
		}
		cout << b << " ";
	}
	cout << "\n";
	return;
}
void trickD(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i++){
		cin >> x[i];
	}
	bool flag = 1;
	while(q--){
		cin >> b >> y >> r;
		if(f){
			int rbound = upper_bound(x + 1,x + n + 1,y) - x;
			int lbound = rbound - 1;
			int s = 0;
			for(int i = lbound;i <= n;i++){
				if(i == lbound) least[i] = a[i];
				if(least[i - 1] + s >= a[i]) least[i] = least[i - 1];
				else least[i] = least[i - 1] + (s + least[i - 1] - a[i]);
				s += a[i];
			}
			s = 0;
			for(int i = rbound;i >= 1;i--){
				if(i == rbound) least[i] = a[i];
				if(least[i - 1] + s >= a[i]) least[i] = least[i - 1];
				else least[i] = least[i - 1] + (s + least[i - 1] - a[i]);
			}
		}
	}
	cout << "\n";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	} 
	return 0;
}

