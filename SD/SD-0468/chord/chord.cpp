#include <bits/stdc++.h>
using namespace std;

inline long long Mmin(long long x,long long y){
	return x<y?x:y;
}

inline gcd(long long m, long long n){
    while (n != 0){
	  long long t = m % n;
	  m = n;
	  n = t;
	}
      return m;
}

int c,t;
long long a,b,ans;

int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(b > a)swap(a,b);
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(c >= 10 && c <= 12){
			cout << (a*b) << '\n';
			continue;
		}
		if(c >= 16 && c <= 18){
			long long t;
			if(b%(a-b)==0)t = b/(a-b);
			else t= b/(a-b) + 1;
			long long x = t*a - (t+1) * b;
			ans = Mmin(a*b,(a+x)*(b+x)/(a-b));
			cout << ans << '\n';
			continue;
		}
		ans = LLONG_MAX;
		for(long long x = 0; x <= a-b; x++)
			ans = Mmin(ans,(a+x)*(b+x)/gcd(a-b,b+x));
		cout << ans << '\n';
	}
	

	return 0;
}

