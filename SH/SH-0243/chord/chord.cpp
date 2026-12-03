#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,z,ans,ans1,ans2;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++){
		cin >> x >> y;
		ans = 0;
		ans1 = 0;
		ans2 = 0;
		if(x < y){
			z = x;
			x = y;
			y = z;
		}
		if(x % y == 0){
			cout << x << "\n";
			continue;
		}
		z = x - y;
		if(z < y){
			ans = y / z;
			ans1 = ans * z - y;
			if(ans1 < 0){
				ans1 += z;
				ans++;
			}
			ans2 = ans * (x + ans1);
			cout << ans2 << "\n";
		}
		else if(z >= y){
			for(int j = 1;j * j <= z;j++){
				if(z % j == 0){
					if(j < y){
						if(z / j >= y){
							ans = z / j - y; 
						}
						else{
							break;
						}
					}
					else{
						ans = j - y;
						break;
					}
				}
			}
			ans = ans + x;
			cout << ans << "\n";
		}
		
	}
	
	return 0;
}
