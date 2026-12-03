#include<bits/stdc++.h>
using namespace std;
unsigned long long g(unsigned long long a,unsigned long long b){
	if(!b)return a;
	else return g(b,a%b);
}
int C,T;
long long a,b;
const unsigned long long N = 1e18;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	cin >> C >> T;
	while(T--){
		cin >> a >> b;
		if(a < b){
			long long t = a;
			a = b;
			b = t;
		}
		unsigned long long c = a-b;
		if(c==1){
			cout << a*b << "\n";
			continue;
		}
		if(C>=16){
			cout << c*2 << "\n";
			continue;
		}
		unsigned long long minn=N;
		for(unsigned long long x = 0;x <= c;x ++){
			if(minn > (a+x)*(b+x)/g(a+x,b+x)){
				minn = (a+x)*(b+x)/g(a+x,b+x);
				//cout << x << "\n";
			}
		}
		cout << minn << "\n";
	}
	return 0;
} 
