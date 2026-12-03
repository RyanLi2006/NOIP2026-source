#include <bits/stdc++.h>
using namespace std;


//int ef(int l,int r,int ans)
//{
//	int mid=(l+r)/2;
//	if(l<=r)
//	{
//		if(r%mid==0) ans=min(ans,mid);
//
//	}
//	else return ans;
//}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for (int zu = 1; zu <= t; zu++) {
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}

		int gm = min(a, b), ans;
		a = max(a, b);
		b = gm;
		//	cout << a << " " << b << " ";
		if (b == 1) {
			ans = a;
			cout << ans << endl;
			continue;
		}
		int cha = a - b;
		if (cha == b) {
			ans = a;
			cout << ans << endl;
			continue;
		}
		if (cha > b) {
			//	long long cha2 = cha * 2;
			if (cha % b == 0) {
				ans = a;

				cout << ans << endl;
				continue;
			} else {
				int e = cha, f = sqrt(cha);
				//	int e=ef(b,cha,cha);
				for (int i = 1; i <= f; i++) {
					if (cha % i == 0 ) {
						if (i > b)
							e = i;
						else if (cha / i > b)
							e = cha / i;


					}
				}
				//	cout << e << endl;
				e = e - b;
				long long ans2 = e + a;
				cout << ans2 << endl ;
				continue;
			}
		}
		if (cha < b) {

			if (b % cha != 0) {
				int jia = (b / cha + 1) * cha - b;
				long long a1 = a + jia;
				long long b1 = b + jia;
				cout << a1*(b1 / cha) << endl;
			} else {
				long long a1 = a;
				long long b1 = b;
				cout << a1 * (b1 / cha) << endl;
			}

		}
	}
	return 0;
}