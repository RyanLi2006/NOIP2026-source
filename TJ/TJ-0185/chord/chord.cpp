#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a > b){
			swap(a,b);
		}
		long long m = b-a,ans;
		if(m == 0){
			ans = b;
		}else if(a <= b/2){
			long long k = b/a;
			while(m%(k-1) != 0){
				k--;
			}
			ans = m+m/(k-1);
		}else{
			long long k = (b+m-1)/m;
			ans = m*(k*k-k);
		}
		cout << ans << '\n';
	}
	return 0;
} 
