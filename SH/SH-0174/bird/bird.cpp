#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5005, MOD = 1e9+7;
int c, t, n, p;
bool q[N*1000];
int a[N], ans[N*N];
queue<int> pp;

ll qpow(ll aa, ll bb){
	ll ret = 1;
	while(bb){
		if(bb&1){
			ret = (ret*aa)%MOD;
		}
		bb >>= 1;
		aa = (aa*aa)%MOD;
	}
	return ret;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		memset(q, 0, sizeof(q));
		ll qq = 0;
		for(int i = 1; i <= n; i++){
			qq *= (n+1);
			qq += a[i];
		}
		q[qq] = 1;
		pp.push(qq);
		if(c <= 1){
			while(!pp.empty()){
				int u = pp.front(); pp.pop();
				int kk = u;
				for(int i = 1; i <= n; i++){
					for(int l = 1; l <= i; l++){
						for(int r = i; r <= n; r++){
							kk = u;
							for(int j = n; j >= 1; j--){
								a[j] = kk%(n+1);
								kk /= (n+1);
							}
//							for(int j = 1; j <= n; j++){
//								cout << a[j] << " ";
//							}
//							cout << "\n";
							for(int j = l; j <= r; j++){
								a[j] = i;
							}
//							for(int j = 1; j <= n; j++){
//								cout << a[j] << " ";
//							}
//							cout << " qqqqqqqq\n";
							qq = 0;
							for(int j = 1; j <= n; j++){
								qq *= (n+1);
								qq += a[j];
							}
//							cout << qq << "\n";
							if(!q[qq]) pp.push(qq);
							q[qq] = 1;
						}
					}
				}
			}
			for(int i = 0; i < qpow(n+1, n); i++){
				if(!q[i]) continue;
				int kk = i;
				ll sss = 0;
				for(int j = n; j >= 1; j--){
					a[j] = kk%(n+1);
					kk /= (n+1);
					sss += a[j];
//					cout << a[j] << " ";
				}
//				cout << "\n";
				ans[sss]++;
			}
			ll ANS = 0;
			for(int i = 0; i <= n*n; i++){
				ANS = (ANS+ans[i]*qpow(p, i)%MOD)%MOD;
			}
			cout << ANS << "\n";
		}
		//i(16-i)
	}
	return 0;
}
