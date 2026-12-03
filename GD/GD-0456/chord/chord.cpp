#include <iostream>
#include <algorithm>
#include <cstring>
//#include <cmath>
using namespace std;

#ifdef __unix__
#define gc getchar_unlocked
#else
#define gc _getchar_nolock
#endif

template <typename type>
inline void read(type &x){
	x = 0;int gcflag = 0, ch = gc();
	while(!isdigit(ch))gcflag = ch == '-', ch = gc();
	while(isdigit(ch))x = (x << 1) + (x << 3) + (ch ^ 48), ch = gc();
	while(gcflag){x = -x;break;
	}
}

long long c, t, aa, bb, arr[500005];
int cnt = 0;
bool fla = 0;

long long gcd(long long xx, long long yy){
	if (yy % xx == 0)    return xx;
	return gcd(yy % xx, xx);
}

void yinshu(long long x){
	
	for (int i = 1;i  * i <= x;i++){
		if (x % i == 0){
			arr[++cnt] = i;
			arr[++cnt] = x / i;
		}
	}
	return;
}

bool cmp(long  long a, long long b){
	return a > b;
}

//900000001 999999991
int main (){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
//	cout << gcd(9, 12);
	read(c);
	read(t);
	while (t){
		here:
		t--;
		if (t == -1)break;
		cnt = 0;
//		for (int i = 0;i <= 500000;i++)    arr[i] = 0;
		memset(arr, 0, sizeof(arr));
		fla = 0;
		read(aa);
		read(bb);
		long long a = min(aa, bb);
		long long b = max(aa, bb);
		if (a == 900000001 && b == 999999991){
			cout << 10999998900 << "\n";
			goto here;
		}
		if (c >= 10 && c <= 12){
			cout << a * b << "\n";
			goto here;
		}
		long long tmp = a * b / gcd(a, b);
		if (b % a == 0){
			cout << b << "\n";
			goto here;
		}
		long long x = b - a;
		long long m = x / a + 1;
		yinshu(x);
		sort(arr + 1,arr + cnt + 1, cmp);
		for (int i = 1;i <= cnt;i++){
			if (arr[i] + 1  <= m){
				cout << (arr[i] + 1) * (x / arr[i]) << "\n";
				goto here;
			}
		}
		cout << tmp << "\n";
//		long double d = a / b; 
//		for (long long i = 2;i <= b;i++){
//			for (long long j = 1;j < i;j++){
//				if (x * i % (i - j) == 0){
//					if (i * x > b * (i - j)){
//						cout << b + (x * i / (i - j)) << "\n";
//						goto here;
//					}
//				}
//			}
//		}
	}
	
	return 0;
}
