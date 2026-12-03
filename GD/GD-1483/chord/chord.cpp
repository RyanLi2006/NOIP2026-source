#include <iostream>
#include <algorithm>
using namespace std;
bool isprim(long long x){
	for(long long i=2;i<=x/i;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; cin >> c >> T;
	while(T--){
		long long a,b; cin >> a >> b;
		if(a<b) swap(a,b);
		long long d=a-b,ans=a*b;
		if(d==0){
			cout << a << '\n';
		}
		else if(d==1){
			cout << a*b << '\n';
		}
		else if(isprim(d)){
			long long k=(a+d-1)/d;
			cout << k*(k-1)*d << '\n';
		}
		else{
			long long p,q;
			for(long long i=2;i<=d/i;i++){
				if(d%i) continue;
				p=(a+i-1)/i*i;
				q=(b+i-1)/i*i;
				ans=min(ans,p*q/i);
				long long j=d/i;
				p=(a+j-1)/j*j;
				q=(b+j-1)/j*j;
				ans=min(ans,p*q/j);
			}
			p=(a+d-1)/d*d;
			q=(b+d-1)/d*d;
			ans=min(ans,p*q/d);
			cout << ans << '\n';
		}
	}
	return 0;
} 
