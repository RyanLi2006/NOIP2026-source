#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	long long a[t + 5];
	long long b[t + 5];
	long long d[t + 5];
	for(int i = 1;i <= t;i++){
		cin >> a[i];
		cin >> b[i];
	}
	for(int i = 1;i <= t;i++){
		long long m = max(a[i],b[i]);
		long long n = min(a[i],b[i]);
		long long r = 0;
		long long mh = 0;
		if(m - n == 1){
			mh = m * n;
			d[i] = mh;
		}
		else{
			long long p = m - n;
			if(p >= n){
				long long f = n;
				for(long long j = 0;j <= p - 1;j++){
					f += 1;
					if(p % f == 0){
						r = j;
						break;
					}
				}
				mh = m + r;
				d[i] = mh;
			}
			else{
				r = n % p;
				r = p - r;
				n += r;
				m += r;
				mh = m * n / p;
				d[i] = mh;
			}
		}
	}
	for(int i = 1;i <= t;i++){
		if(i < t){
			cout << d[i] << endl;
		}
		else{
			cout << d[i];
		}
	}
	return 0;
}
