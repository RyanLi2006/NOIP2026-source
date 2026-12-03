#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	
	int c , t;
	cin >> c >> t;
	
	for(int hjm = 1;hjm <= t;hjm++){
		int n , p;
		cin >> n >> p;
		
		for(int i = 1;i <= n;i++){
			int x;
			cin >> x;
		}
		
		int ans = 0;
		for(int i = 1;i <= n;i++){
			if(i != 1 && i != n){
				ans = ans + 2 * pow(p , i);
			}else{
				ans = ans + pow(p , i);
			}
			ans = ans % 1000000007;
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
