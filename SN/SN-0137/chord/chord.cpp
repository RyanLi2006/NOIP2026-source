#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int ans = 1e18;
int a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b){
			swap(a,b);
		}
		ans = 1e18;
		if(abs(a-b)==1){
			cout << a*b<<"\n";
			continue;
		}
		if(a==b){
			cout << a <<"\n";
			continue;
		}
		if(b%a==0){
			cout << b<<"\n";
			continue;
		}
		if(a<=1000&&b<=1000){
			for(int i = 1;i<=a*b;i ++){
				int k = __gcd((a+i),(b+i));
				ans = min(ans,(a+i)*(b+i)/k);
			}
			cout << ans <<"\n";
		}else{
			int l = (b-a);
			int k = a/l;
			if(a%l!=0){
				k +=1;
			}
			
			cout << k*l*(k*l+l)/l<<"\n";
		}
		
	}
	
	return 0;
}
