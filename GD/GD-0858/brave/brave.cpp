#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N = 600005;

int n , q;
ll a[N] , x[N];
ll b , y , rest;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int c , t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i<=n;i++)
			cin >> a[i];
		for(int i = 1;i<=n;i++)
			cin >> x[i];
		while(q--){
			cin >> b >> y >> rest;
			int pos = y;
			bool right = true;
			bool rb = false , lb = false;
			ll rr = pos;
			while(rest > 0){
				if(right){
					int start = lower_bound(x + 1 , x + n + 1, pos) - x;
					if(pos > x[n])
						break;
					if(x[start] == pos)
						start++;
					
					rest -= abs(x[start] - pos);
					rr = x[start];
					if(rest < 0)
						break;
					
					int nxt = start;
					int gk = 0;
					for(;nxt<=n && abs(x[nxt] - rr)<= rest;nxt++){
						if(b >= a[nxt]){
							b += a[nxt];
							gk = nxt;
						}
						else{
//							r -= 2 * abs(x[nxt] - rr);
							rest -= abs(x[nxt] - rr);
							rr = x[nxt];
							rb = true;
							rest -= abs(rr - pos);
							break;
						}
					}
					if(gk == n)
						break;
					right = false;
				}
				else{
					int start = lower_bound(x + 1 , x + n + 1, pos) - x;
					if(pos < x[1]){
						break;
					}
					if(x[start] >= pos)
						start--;
					
					rest -= abs(x[start] - pos);
					pos = x[start];
					if(rest < 0)
						break;
					int nxt = start;
					int gk = 0;
					for(;nxt >= 1 && abs(pos - x[nxt]) <= rest;nxt--){
						if(b >= a[nxt]){
							b += a[nxt];
							gk = nxt;
						}
						else{
//							r -= 2 * abs(x[nxt] - ll);
							rest -= abs(x[nxt] - pos);
							pos = x[start];
							rest -= abs(rr - pos);
							lb = true;
							break;
						}
					}
					if(gk == 1)
						break;
					right = true;
				}
				if(lb && rb)
					break;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	
	return 0;
} 
