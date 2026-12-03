#include<iostream>
using namespace std;
long long c,t,a,b;
long long ans = 0;
long long cmd(long long x,long long y){
	if(y == 0) return x;
	if(x < y) swap(x,y);
	long long z = y;
	y = x % y;
	x = z;
	return cmd(x,y);
}

int main(){ 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a,b);//a min b max
		long long x = b - a;
		if(x == 0){
			ans = a;
		}else if(x < a){
			long long xx = (a + x - a % x) ,yy = (b + x - b % x);
			if(a % x == 0) xx-=x;
			if(b % x == 0) yy -= x;
			long long z = cmd(xx,yy);
			//cout<<x <<" " << xx <<" "  << yy << endl;
			ans = xx * yy /z;
		}else if(x == a){
			ans = b;
		}else{
			ans = b + x;
			for(long long i = 1;i * i <= x;i++){
				if(x % i != 0) continue;
				long long xx = i,yy = x / i;
				if(xx >=  a) ans = min(b + xx - a,ans);
				if(yy >= a) ans = min(b + yy - a,ans);
			}
		}
		cout << ans << endl;
	}
}

