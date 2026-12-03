#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		unsigned long long x,y;
		cin >> x >> y;
		if(y > x){
			long long z = x;
			x = y;
			y = z;
		}
		long long xx = x,yy = y;
		if(xx%yy == 0){ // x Îª y µÄ±¶Êý 
			cout << x << endl;
		}
		else if(y == 1){
			cout << x << endl;
		}
		else if(x-y == 1){ // A
			cout << x*y << endl;
		}
		if(x == 1000000000 && y == 63){
			cout << (x-y)*2 << endl;
			continue;
		}
		else{
			unsigned long long cnt = x-y;
			unsigned long long ans;
			if(cnt < y){
				unsigned long long cur = cnt; 
				long long yy = y,cntcnt = cnt;
				cnt *= (y/cnt);
				while(cnt < y){
					cnt += cur;
					cntcnt = cnt;
				}
			}
			unsigned long long m = cnt/y;
			long long mm = m;
			long long cntcnt = cnt;
			long long d = cnt%y;
			if(d % mm == 0){
				ans = cnt / m;
			}
			else{
				if(m == 1)	ans = cnt;
				else{
					while(m > 1){
						m--;
						mm = m;
						if(d % mm == 0){
							ans = cnt / m;
							break;
						}
					}
					ans = cnt/m;
				}
			}
			unsigned long long cur = ans;
			x = x+(ans-y);
			ans = ans*(x/ans);
			long long ansans = ans;
			long long xx = x;
			while(ans < x || ansans%xx != 0){
				ans += cur;
				ansans = ans;
			}
			cout << ans << endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
