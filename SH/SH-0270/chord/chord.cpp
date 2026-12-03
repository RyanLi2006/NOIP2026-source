#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,x;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(int T = 0;T < t;T++){
		x = -1;
		cin >> a >> b;
		if(a == b)ans = a;
		else if(a == 1)ans = b;
		else if(b == 1)ans = a;
		else{
			if(a > b)swap(a,b);
			for(int i = 0;i < 40000;i++){
				if((b-a)%(a+i) == 0){
					x = i;
					break; 
				}
			}
			if(x == -1){
				for(int i = 40000;i > 0;i--){
					if((b-a)%i == 0&&(b-a)/i >= a){
						x = (b-a)/i - a;
						break;
					}
				}
			}
			if(x == -1)x = b-a-(a-1)%(b-a)-1;
			if((b+x)%(a+x) == 0)ans = b+x;
			else{
				ans = a+x;
	    		ans *= b+x;
	    		ans /= b-a;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
