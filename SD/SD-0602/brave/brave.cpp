#include <bits/stdc++.h>
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define PII pair<int, int>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e5 + 3;
int n,q;
ll a[N], x[N];

void solve(){
	cin >>n>>q;
	for(int i = 1;i <= n;i++) cin >>a[i];
	for(int i = 1;i <= n;i++) cin >>x[i];
	for(int i = 1;i <= q;i++){
		ll b, y, t, l, r;
		bool f = 1;
		cin >>b>>y>>t;
		
		l = lower_bound(x + 1, x + n + 1, y) - x - 1;
		r = upper_bound(x + 1, x + n + 1, y) - x;
		
//		cout <<"test£º"<<l<<' '<<r<<'\n';

		if(x[r] <= y) r = n + 1; 
		
		while(t >= 0){
			if(a[l] > b && a[r] > b) break;
			
			if(f){
				if(r > n) break;
				
				if(t - (x[r] - y) < 0){
					break;
				}
				
				t -= x[r] - y;
				y = x[r];
				
				if(b >= a[r]){
					b += a[r];
					r++;
					
//					cout <<"t: "<<t<<" b: "<<b<<"\n";
				}
				else{
					f = !f; 
				}
			}
			else{
				if(l <= 0) break;
				
				if(t - (y - x[l]) < 0){
					break;
				}
				
				t -= y - x[l];
				y = x[l];
				
				if(b >= a[l]){
					b += a[l];
					l--;
				}
				else{
					f = !f; 
				}
			}
		}
		
		cout <<b<<' ';
	}
	
	cout <<'\n';
} 

int main(){
	IOS;
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	int c,t;
	cin >>c>>t;
	while(t--){
		solve();
	}

	return 0;
} 
