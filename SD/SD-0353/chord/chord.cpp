#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b,d,ans,tmp;



int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> t;
	
	if(c <= 15 || c >= 19){
		for(long long i = 1; i <= t; ++i){
			cin >> a >> b;
			if(a != b){
			d = (a > b ? (a - b) : (b - a));
			ans = a * b;
			for(int long long j = 1; j <= d; ++j){
				if(d % j == 0){
					if(a % j == 0){
						tmp = a * b / j;
					}else{
					tmp = (a / j + 1) * j * (b / j + 1);
				}
					ans = (tmp < ans ? tmp : ans); 
				}
			}
		}else{
			ans = a;
		}
			cout << ans << "\n";
		}
	}
	if(c <= 18 && c >= 16){
		for(long long i = 1; i <= t; ++i){
			cin >> a >> b;
			if(a != b){
			d = (a > b ? (a - b) : (b - a));
			ans = a * b;
			for(int long long j = d; j <= d; ++j){
				if(d % j == 0){
					if(a % j == 0){
						tmp = a * b / j;
					}else{
					tmp = (a / j + 1) * j * (b / j + 1);
				}
					ans = (tmp < ans ? tmp : ans); 
				}
			}
		}else{
			ans = a;
		}
			cout << ans << "\n";
		}
	}
	
	
	
	return 0;
}
