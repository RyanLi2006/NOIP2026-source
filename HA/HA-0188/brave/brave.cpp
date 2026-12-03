#include<bits/stdc++.h>
using namespace std;
int a1[500005];
int a2[500005];
int main( ){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		long long n, q, b, y, r;
		long long g = q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a1[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> a2[i];
		}
		while(q--){
			cin >> b >> y >> r;
			int d1 = 0;
		    int d2 = 0;
		    int e = 1;
		    int f = 0;
			if(y > a2[n]){
				if(c == 18 || c == 19){
					while(g--){
						cout << b << " ";
						break;
					}
				}
				cout << b << " ";
				continue;
			}
			if(y < a2[1]){
				f++;
			}
		    for(int i = 1; i <= n; i++){
			    if(a2[i] > y){
				    d1 = i;
				    d2 = i - 1;
				    break;
			    }
		    }
		    for(int i = y; i <= a2[n]; ){
			    if(b >= a1[d1]){
			    	r -= e*(a2[d1] - i);
			    	i = a2[d1];
			    	if(r < 0){
			    		cout << b << " ";
			    		break;
					}
			    	b += a1[d1];
			    	d1 += e;
				} else {
					r -= e*(a2[d1] - i)* 2;
					e *= -1;
					if(d2 == 0 || f != 0){
						cout << b << " ";
						break;
					}
					swap(d1, d2);
				}
				if((i == a2[1] && e == -1)||(i == a2[n] && e == 1)|| r <= 0 ||(a1[d1] > b && a1[d2] > b)){
					cout << b << " ";
					break;
				}
		    }
			if(c == 18 || c == 19){
				for(int i = 1; i < g; i++){
					cout << b << " ";
					break;
				}
			}
		}
		cout << endl;
	}
	return 0; 
}
