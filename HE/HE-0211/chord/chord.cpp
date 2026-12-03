#include<bits/stdc++.h> 
using namespace std;
long long n,m;
int x[80000000];
bool zhi(long long k){
	for(int i = 2;i * i <= k;i++){
		if(k % i == 0) return true;
	}
	return false;
}
long long gcdd(long long a,long long b){
	if(a % b == 0){
		return b;
	}
	return gcdd(b,a%b);
}
void mo(){
	for(long long i = 2;i < 30000;i++){
		for(long long j = 2;j * i < 80000000;j++){
			x[i * j] = 1;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	mo();
	int uu;
	cin >> uu;
	cin >> n;
	for(int i = 0;i < n;i++){
		long long a,b;
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(b > a){
			long long t = a;
			a = b;
			b = t;
		}
		m = (a - b);
		if (b == 1){
			cout << a << endl;
			continue;
		}
		if(m < b){
			m = gcdd(a,b);
			long long k = (a / m) * (b / m) * m;
			m = a - b;
			m *= (b / m) + 1;
			a += (m - b);
			b = m;
			m = gcdd(a,b);
			cout  << min(k,(a / m) * (b / m) * m) << endl;
			continue;
		}
		if(m < 80000000){
			if(x[m] == 1){
				for(int j = b;j <= m;j++){
					if(m % j == 0){
						a += j - b;
						b = j;
						break;
					}
				}
			}else{
				cout << m * 2 << endl;
				continue;
			}
		}else{
			if(zhi(m) == true){
				for(int j = b;j <= m;j++){
					if(m % j == 0){
						a += j - b;
						b = j;
						break;
					}
				}
			}else{
				cout << m * 2 << endl;
				continue;
			}
		}
		m = gcdd(a,b);
		a /= m;
		b /= m;
		cout << a * b * m << endl;
	}
}
