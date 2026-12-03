#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;

int gcb(int x, int y) {
	return y ? gcb(y, x % y) : x;
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a > b) {
			swap(a, b);
		}
		if (b - a == 0) {
			cout << a << "\n";
		} else {
			if (b - a == 1) {
				cout << a*b << "\n";
			} else {
				if(b%a==0){
					cout<<b<<"\n";
				}else{
					if(b-a<a){
						int k=b-a;
						int n=a/(b-a),f=a%(b-a);
						int w=(n+(f!=0))*k;
						cout<<w*(b+w-a)/gcd(w,b+w-a)<<"\n";
					}else{
						int k=b-a;
						for(int i=sqrt(k);i>=2;--i){
							if(k%i==0&&k/i>=a){
								k/=i;
								break;
							}
						}
						cout<<k*(b+k-a)/gcd(k,b+k-a)<<"\n";
					}
				}
			}
		}
	}
	return 0;
}