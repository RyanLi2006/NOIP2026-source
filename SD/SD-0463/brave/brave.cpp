#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 5e6 + 5;

ll a[MAXN], x[MAXN];

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	while(t--){
	    int n, q;
		cin >> n >> q;
		a[n] = 0;
		x[n] = 0;
		for(int i=0; i<n; i++){
			cin >> a[i];
		}
		for(int i=0; i<n; i++){
			cin >> x[i];
		}
		for(int i=1; i<=q; i++){
			ll b, y, r;
			cin >> b >> y >> r;
			ll nl = y;
			ll nr = y;
			ll nidl = LLONG_MAX;
			ll nidr = LLONG_MAX;
			ll need = 0;
			ll st = y;
			bool now = true;//0Îª×ó£¬1ÎªÓÒ 
			bool hl = true;
			bool hr = true;
			while(true){
				if(now){
					if(hr){
						if(nr == y && nidr == LLONG_MAX){
							nidr = lower_bound(x, x+n, nr) - x;
							if(nidr >= n || x[nidr] < nr){
								break;
							}
						}
						else{
							nidr += 1;
							if(nidr >= n){
								break;
							}
						}
					}
					hr = true;
					nr = x[nidr];
					need = nr - st;
					if(r - need < 0){
						break;
					}
					r -= need;
					st = nr;
					if(b >= a[nidr]){
						b += a[nidr]; 
					}
					else{
						if(nidl != LLONG_MAX && b < a[nidl]){
							break;
						}
						hr = false;
						now = false;
					}
				}
				else{
					if(hl){
						if(nl == y && nidl == LLONG_MAX){
							nidl = lower_bound(x, x+n, nl) - x;
							if(nidl == 0){
								break;				
							}
							nidl -= 1;
						}
						else{
							nidl -= 1;
							if(nidl < 0){
								break;
							}
						}
					}
					hl = true;
					nl = x[nidl];
					need = st - nl;
					if(r - need < 0){
						break;
					}
					r -= need;
					st = nl;
					if(b >= a[nidl]){
						b += a[nidl];
					}
					else{
						if(b < a[nidr]){
							break;
						}
						hl = false;
						now = true;
					}
				}
				//cout << st << " " << r << "\n";
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	
	return 0;
}
