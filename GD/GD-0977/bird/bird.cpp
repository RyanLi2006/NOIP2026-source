#include <iostream>
using namespace std;

const int modN = 1e9 + 7;
long long pow(int a,long long b) {
	long long p = 1;
	for (long long c = 0;c < b;c++) {
		p *= a;
	}
	return p;
}

int main() {
	freopen("bird1.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	for (int i = 0;i < t;i++) {
		int n,p;
		cin >> n >> p;
		long long min,a;
		long long max = n * n;
		for (int j = 0;j < n;j++) {
			cin >> a;
			min += (a == 0) ? 0 : 1;
		}
		long long sum = 0;
		for (long long j = min;j <= max;j++) {
			sum += pow(p,j);
		}
		cout << sum % modN << endl;
	}
}
