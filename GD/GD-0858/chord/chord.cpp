#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N = 105;

int seq[N];
ll a[N] , b[N];
ll ans[N];

bool cmp(int x,int y){
	return abs(a[x] - b[x]) < abs(a[y] - b[y]);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	
	
	int c , t;
	cin >> c >> t;
	double start = clock();
	for(int i = 1;i <= t;i++){
		seq[i] = i;
		cin >> a[i] >> b[i];
		if(a[i] < b[i])
			swap(a[i] , b[i]);
	}
	
	sort(seq + 1 , seq + t + 1 , cmp);
	
	for(int i = 1;i<=t;i++){
		ll res = 1e18;
		for(ll x = 0;x <= abs(a[seq[i]] - b[seq[i]]);x++){
			ll ax = a[seq[i]] + x , bx = b[seq[i]] + x;
			ll g = __gcd(ax , bx);
			res = min(res , (ax * bx) / g);
			if(x % 50000){
				double end = clock();
				double sec = (end - start) / CLOCKS_PER_SEC;
//				cout << "sec: " << sec << endl;
				if(sec >= 0.90){
					break;
				}
			}
		}
		ans[seq[i]] = res;
	}
	
	for(int i = 1;i<=t;i++){
		cout << ans[i] << endl;
	}
	
	return 0;
} 
