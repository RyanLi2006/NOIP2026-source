#include <bits/stdc++.h>
using namespace std;
int q(long long x){
	int i,j,n,m,f;
	for(i = 2 ; i <= sqrt(x) ; i++){
		if(x % i == 0){
			f = 1;
			break;
		}
	}
	if(f == 1) return 0;
	return 1;
}
long long q2(long long x , long long y){
	long long i,j,n,m;
	for(i = y ; i >= 1 ; i--){
		if(x % i == 0 && y % i == 0){
			return i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long C,T,i,j,n,m,a,b,s,ans;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		a = max(n , m);
		b = min(n , m);
		if(a % b == 0){
			cout<<a<<endl;
			continue;
		}
		if(a - b == 1){
			cout<<a * b<<endl;
			continue;
		}
		if(a == b){
			cout<<a<<endl;
			continue;
		}
		if(q(a - b) == 1){
			s = 2 * (a - b);
			cout<<s<<endl;
			continue;
		}
		s = a - b;
		if(s % 10 == 0 && a % 10 == 0 && b % 10 == 0){
			ans = q2(a , b);
			cout<<a*b/ans<<endl;
			continue;
		}
		for(i = 1 ; i <= 1000001000 ; i++){
		//	cout<<i<<endl;
			if((a + i) % (b + i) == 0){
				cout<<a + i<<endl;
				break;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
