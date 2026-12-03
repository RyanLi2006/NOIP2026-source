#include <iostream>

using namespace std;

long long a, b, c, t, cnt;
pair<long long, long long> y[10000005];

long long gcd(long long a, long long b){
	if(b == 0){
		return a;
	}
	return gcd(b, a % b);
}
long long s1(long long last, long long cnt){
	long long ans = last;
	for(int i = 1;i <= cnt;i++){
		if(last / y[i].first < b || y[i].second == 0){
			break;
		}
		y[i].second--;
		ans = min(ans, s1(last / y[i].first, cnt));
		y[i].second++;
	}
	return ans;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		for(int i = 1;i <= cnt;i++){
			y[i] = {0, 0};
		}
		cnt = 0;
		cin >> a >> b;
		long long ggg = gcd(a, b);
		a /= ggg;
		b /= ggg;
		if(a < b){
			swap(a, b);
		}
		if(a - b == 1){
			cout << a * b * ggg << "\n";
			continue;
		}
		if(a == b || b == 1){
			cout << a * ggg << "\n";
			continue;
		}
		
		
		long long c = a - b, cc = a - b;
		for(int i = 2;i * i <= cc;i++){
			if(cc % i == 0){
				y[++cnt] = {i, 0};
			}
			while(cc % i == 0){
				y[cnt].second++;
				cc /= i;
			}
		}
	//	cout << ggg << " " << a << " " << b << "\n";
		long long abab;
		if(c < b){
			abab = c * ((b + c - 1) / c);
		}else{
			abab = s1(c, cnt);
		}
	//	cout << abab << " ";
		cout << (a + abab - b) / gcd(a + abab - b, abab) * abab * ggg<< "\n";
	}
	return 0;
} 
// absolutely 0 score

