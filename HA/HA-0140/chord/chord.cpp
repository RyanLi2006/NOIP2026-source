#include <bits/stdc++.h>
using namespace std;
int cc,tt;
long long a , b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >>cc >>tt;
	while(tt--){
		cin >> a >> b;
		if(a > b){
			long long tempp = a;
			a = b;
			b = tempp;
		}//b >= a
		if(b % a == 0){
			cout<<b<<endl;
		}
		else if(a < (b - a)){
			long long sqb = sqrt(b);
			for(long long k = min(sqb,b/a - 1); k >= 1 ; k --){
			
				if((b-a)%k==0){
					cout<<(k+1)*(b-a)/k<<endl;
					break;
				}
				
			}
		}
		else{
			int jud = 0;
			for(long long k = 1 ; (k * k + k ) * ( b - a ) <= a * b ; k ++){
				if(a <= k*(b-a)){
					cout<<k * (k + 1) * (b-a)<<endl;
					jud = 1;
					break;
				}
			}
			if(jud==0){
				cout<<a*b<<endl;
			}
		}
	}
	return 0;
} 
